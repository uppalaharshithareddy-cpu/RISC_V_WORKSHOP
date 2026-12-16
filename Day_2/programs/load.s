.section .text
.globl _start

_start:
    li sp, 0x00001000

    call main

stop:
    j stop
