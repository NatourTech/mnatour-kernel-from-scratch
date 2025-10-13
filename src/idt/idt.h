#ifndef IDT_H
#define IDT_H

#include<stdint.h>

struct idt_desc
{
    uint16_t offset_1;  // Low 16 bit of hadler address
    uint16_t selector;  // code segment selector in GDT ( usually 0x08)
    uint8_t  zero;      //Reserved, must be 0 
    uint8_t  type_attr; // Type & flag (e.g. 0x8E = present, ring0, 32-bit int gate)
    uint16_t offset_2; // High 16 bit of handler address
} __attribute__((packed));




struct idtr_desc
{
    uint16_t limit; // Size of descriptor table  - 1
    uint32_t base; // Base address of the start of the interrupt descriptor table
} __attribute__((packed));



void idt_init();

#endif



