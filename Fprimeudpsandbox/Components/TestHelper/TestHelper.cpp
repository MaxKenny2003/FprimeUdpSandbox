// ======================================================================
// \title  TestHelper.cpp
// \author ganymede
// \brief  cpp file for TestHelper component implementation class
// ======================================================================

#include "Fprimeudpsandbox/Components/TestHelper/TestHelper.hpp"

namespace Fprimeudpsandbox {

// ----------------------------------------------------------------------
// Component construction and destruction
// ----------------------------------------------------------------------

TestHelper ::TestHelper(const char* const compName) : TestHelperComponentBase(compName) {}

TestHelper ::~TestHelper() {}

// ----------------------------------------------------------------------
// Handler implementations for commands
// ----------------------------------------------------------------------

void TestHelper ::send_message_to_udp_cmdHandler(FwOpcodeType opCode, U32 cmdSeq){
    // TODO
    U32 uuid = 1;
    Fprimeudpsandbox::PacketData data;
    data[0] = 10;
    this->send_to_other_component_out(0, uuid, data);
    this->cmdResponse_out(opCode, cmdSeq, Fw::CmdResponse::OK);
}

}  // namespace Fprimeudpsandbox
