.text
    .globl sum_assembly

sum_assembly:
    li t0, 1
    li t1, 0

loop:
    bgt t0, a0, done
    add t1, t1, t0
    addi t0, t0, 1
    j loop

done:
    mv a0, t1
    ret
