#ifndef MAC_FDISK_KERNEL_DEFS_H
#define MAC_FDISK_KERNEL_DEFS_H

/*
 * Compatibility definitions originally copied from very old Linux
 * kernel headers.  Modern Linux exports the relevant UAPI definitions,
 * so use those instead of reproducing architecture-specific ioctl ABI
 * details here.
 */
#ifdef __linux__
#include <stdint.h>
#include <linux/fs.h>
#include <linux/hdreg.h>
#else
/* The non-Linux code paths are retained for historical source compatibility. */
typedef unsigned short __u16;
typedef unsigned int __u32;

#define HDIO_GETGEO 0x0301
struct hd_geometry {
    unsigned char heads;
    unsigned char sectors;
    unsigned short cylinders;
    unsigned long start;
};

#define BLKRRPART  _IO(0x12,95)
#define BLKFLSBUF  _IO(0x12,97)
#define BLKGETSIZE _IO(0x12,96)
#endif

#ifndef __u16
#define __u16 uint16_t
#endif
#ifndef __u32
#define __u32 uint32_t
#endif

/* MBR partition entry.  This is an on-disk 16-byte structure. */
struct partition {
    unsigned char boot_ind;
    unsigned char head;
    unsigned char sector;
    unsigned char cyl;
    unsigned char sys_ind;
    unsigned char end_head;
    unsigned char end_sector;
    unsigned char end_cyl;
    uint32_t start_sect;
    uint32_t nr_sects;
} __attribute__((packed));

#endif
