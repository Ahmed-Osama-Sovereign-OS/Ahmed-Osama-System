#ifndef AOSS_MODBUS_HACK_H
#define AOSS_MODBUS_HACK_H

#include <iostream>

class ModbusCommander {
public:
    static void WriteCoil(int slave_id, int address, bool value) {
        std::cout << "[🏭] SCADA: Targeting PLC Slave ID: " << slave_id << std::endl;
        std::cout << "[⚡] Modbus: Writing to Coil Address " << address << " -> Value: " << value << std::endl;
        std::cout << "[⚙️] Status: Physical actuator state changed." << std::endl;
    }
};

#endif
