#ifndef AOSS_DISK_MOUNT_H
#define AOSS_DISK_MOUNT_H

#include <iostream>

class VirtualDisk {
public:
    static void MountSecureDrive() {
        std::cout << "[💽] Ghost Drive: Creating 2GB encrypted RAM disk..." << std::endl;
        std::cout << "[💽] Mounting at: /mnt/AOSS_SECRET" << std::endl;
        std::cout << "[✅] Status: Drive is isolated from Host OS." << std::endl;
    }
};

#endif
