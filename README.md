# mac-fdisk
This is a updated port of mac-fdisk to work on modern debian/ubuntu systems.  \
This project was assisted with Ai (around September 2026 with help from ChatGPT by Open Ai). \
\
Most source code dates back from the 1997 source from Apple with the original read-me <a href="https://raw.githubusercontent.com/WiiNewU/mac-fdisk/refs/heads/main/README">here</a>. \
\
This is a modified version of fdisk. fdisk is used to partition your storage device (disk) and this modified version of fdisk allows Linux systems to create and modify disk's with an apple partition map (APM) partition table rather then more common MBR (dos) or GPT (modern) partition tables that are usually used. This is helpful with managing partitions from old PowerPC based Mac's and early Intel Mac's as well. Ubuntu used to include this utility up until around 2014 or 2015 that has since been dropped. This modded source code can also compile on systems not PowerPC based like x86 and ARM. \
\
To use mac-fdisk you will need root (or sudo) privileges. \
Find your wanted disk using a command like lsblk and run "```sudo mac-fdisk /dev/sdX```" and replace ```sdX``` with your wanted disk. \
\
To Build: 
```
git clone https://github.com/WiiNewU/mac-fdisk 
cd mac-fdisk 
make 
sudo make install
```
