// ======================================================================
// \title  TestHelper.hpp
// \author ganymede
// \brief  hpp file for TestHelper component implementation class
// ======================================================================

#ifndef Fprimeudpsandbox_TestHelper_HPP
#define Fprimeudpsandbox_TestHelper_HPP

#include "Fprimeudpsandbox/Components/TestHelper/TestHelperComponentAc.hpp"

namespace Fprimeudpsandbox {

class TestHelper final : public TestHelperComponentBase {
  public:
    // ----------------------------------------------------------------------
    // Component construction and destruction
    // ----------------------------------------------------------------------

    //! Construct TestHelper object
    TestHelper(const char* const compName  //!< The component name
    );

    //! Destroy TestHelper object
    ~TestHelper();

  private:
    // ----------------------------------------------------------------------
    // Handler implementations for commands
    // ----------------------------------------------------------------------

    //! Handler implementation for command send_message_to_udp_
    //!
    //! TODO
    void send_message_to_udp_cmdHandler(FwOpcodeType opCode,  //!< The opcode
                                         U32 cmdSeq            //!< The command sequence number
                                         ) override;
};

}  // namespace Fprimeudpsandbox

#endif
