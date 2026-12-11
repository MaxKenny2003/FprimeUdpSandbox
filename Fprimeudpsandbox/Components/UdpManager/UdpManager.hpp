// ======================================================================
// \title  UdpManager.hpp
// \author ganymede
// \brief  hpp file for UdpManager component implementation class
// ======================================================================

#ifndef Fprimeudpsandbox_UdpManager_HPP
#define Fprimeudpsandbox_UdpManager_HPP

#include "Fprimeudpsandbox/Components/UdpManager/UdpManagerComponentAc.hpp"
#include <cstring>
#include <Fw/Types/BasicTypes.hpp>
#include <vector>
#include <fstream>
#include <string>
namespace Fprimeudpsandbox {

class UdpManager final : public UdpManagerComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct UdpManager object
    UdpManager(const char* const compName  //!< The component name
    );

    //! Destroy UdpManager object
    ~UdpManager();

    bool addChunk(const U8* payload, U32 len, std::vector<U8>& out, U16& imgIdOut);
    bool saveImage(const std::string& path, const std::vector<U8>& image);
  private:


    // Stuff for the image capturing
    bool m_active = false;
    U16  m_imgId = 0, m_cnt = 0, m_received = 0;
    std::vector<std::vector<U8>> m_chunks;
    std::vector<bool>            m_have;
    std::string m_photoDir = "/home/ganymede/node_photos";
    // ----------------------------------------------------------------------
    // Handler implementations for typed input ports
    // ----------------------------------------------------------------------
    static constexpr FwSizeType HEADER_SIZE = 7;

    U16  m_lastSeq;
    bool m_haveSeq;

    void parse(const U8* p, FwSizeType size);
    //! Handler implementation for udp_receive
    void udp_receive_handler(FwIndexType portNum,  //!< The port number
                             Fw::Buffer& buffer,
                             const Drv::ByteStreamStatus& status) override;
};

}  // namespace Fprimeudpsandbox

#endif
