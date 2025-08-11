	.file	"binfile.c"
	.text
	.section	.rodata
	.align 8
.LC0:
	.string	"\n\tMenu\n1.Create\n2.Display\n3.Add New record\n4.Delete\n5.Update\n6.Exit(Any other key)"
.LC1:
	.string	"Enter your choice"
.LC2:
	.string	"%d"
.LC3:
	.string	"w"
.LC4:
	.string	"bin_sturec.txt"
	.align 8
.LC5:
	.string	"Error!! File can not be opened"
.LC6:
	.string	"Enter student record"
	.align 8
.LC7:
	.string	"Enter roll name sub1 sub2 marks1 marks2 :"
.LC8:
	.string	"%d %s %s %s %d %d"
.LC9:
	.string	"r"
.LC10:
	.string	"clear"
.LC11:
	.string	"\nContents in file"
.LC12:
	.string	"\n%d\t%s\t%s\t%s\t%d\t%d\t\n"
.LC13:
	.string	"a"
.LC14:
	.string	"bin_temp.txt"
	.align 8
.LC15:
	.string	"\nEnter roll of the record you want delete"
.LC16:
	.string	"Record not found"
	.align 8
.LC17:
	.string	"\nEnter roll of the record you want Update"
.LC18:
	.string	"Enter updated student record"
	.text
	.globl	main
	.type	main, @function
main:
.LFB6:
	.cfi_startproc
	pushq	%rbp
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	movq	%rsp, %rbp
	.cfi_def_cfa_register 6
	subq	$96, %rsp
	movq	%fs:40, %rax
	movq	%rax, -8(%rbp)
	xorl	%eax, %eax
.L36:
	leaq	.LC0(%rip), %rdi
	call	puts@PLT
	leaq	.LC1(%rip), %rdi
	call	puts@PLT
	leaq	-88(%rbp), %rax
	movq	%rax, %rsi
	leaq	.LC2(%rip), %rdi
	movl	$0, %eax
	call	__isoc99_scanf@PLT
	movl	-88(%rbp), %eax
	cmpl	$5, %eax
	ja	.L2
	movl	%eax, %eax
	leaq	0(,%rax,4), %rdx
	leaq	.L4(%rip), %rax
	movl	(%rdx,%rax), %eax
	cltq
	leaq	.L4(%rip), %rdx
	addq	%rdx, %rax
	jmp	*%rax
	.section	.rodata
	.align 4
	.align 4
.L4:
	.long	.L2-.L4
	.long	.L8-.L4
	.long	.L7-.L4
	.long	.L6-.L4
	.long	.L5-.L4
	.long	.L3-.L4
	.text
.L8:
	leaq	.LC3(%rip), %rsi
	leaq	.LC4(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	jne	.L9
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L9:
	leaq	.LC6(%rip), %rdi
	call	puts@PLT
	leaq	.LC7(%rip), %rdi
	call	puts@PLT
	leaq	-64(%rbp), %rax
	leaq	44(%rax), %r8
	leaq	-64(%rbp), %rax
	leaq	34(%rax), %rdi
	leaq	-64(%rbp), %rax
	leaq	24(%rax), %rcx
	leaq	-64(%rbp), %rax
	leaq	4(%rax), %rdx
	leaq	-64(%rbp), %rax
	subq	$8, %rsp
	leaq	-64(%rbp), %rsi
	addq	$48, %rsi
	pushq	%rsi
	movq	%r8, %r9
	movq	%rdi, %r8
	movq	%rax, %rsi
	leaq	.LC8(%rip), %rdi
	movl	$0, %eax
	call	__isoc99_scanf@PLT
	addq	$16, %rsp
	movq	-80(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fwrite@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	jmp	.L10
.L7:
	leaq	.LC9(%rip), %rsi
	leaq	.LC4(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	jne	.L11
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L11:
	leaq	.LC10(%rip), %rdi
	call	system@PLT
	leaq	.LC11(%rip), %rdi
	call	puts@PLT
.L14:
	movq	-80(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fread@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	feof@PLT
	testl	%eax, %eax
	jne	.L42
	movl	-16(%rbp), %edx
	movl	-20(%rbp), %edi
	movl	-64(%rbp), %eax
	leaq	-64(%rbp), %rcx
	leaq	34(%rcx), %r8
	leaq	-64(%rbp), %rcx
	addq	$24, %rcx
	leaq	-64(%rbp), %rsi
	addq	$4, %rsi
	subq	$8, %rsp
	pushq	%rdx
	movl	%edi, %r9d
	movq	%rsi, %rdx
	movl	%eax, %esi
	leaq	.LC12(%rip), %rdi
	movl	$0, %eax
	call	printf@PLT
	addq	$16, %rsp
	jmp	.L14
.L42:
	nop
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	jmp	.L10
.L6:
	leaq	.LC13(%rip), %rsi
	leaq	.LC4(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	jne	.L15
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
.L15:
	leaq	.LC6(%rip), %rdi
	call	puts@PLT
	leaq	.LC7(%rip), %rdi
	call	puts@PLT
	leaq	-64(%rbp), %rax
	leaq	44(%rax), %r8
	leaq	-64(%rbp), %rax
	leaq	34(%rax), %rdi
	leaq	-64(%rbp), %rax
	leaq	24(%rax), %rcx
	leaq	-64(%rbp), %rax
	leaq	4(%rax), %rdx
	leaq	-64(%rbp), %rax
	subq	$8, %rsp
	leaq	-64(%rbp), %rsi
	addq	$48, %rsi
	pushq	%rsi
	movq	%r8, %r9
	movq	%rdi, %r8
	movq	%rax, %rsi
	leaq	.LC8(%rip), %rdi
	movl	$0, %eax
	call	__isoc99_scanf@PLT
	addq	$16, %rsp
	movq	-80(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fwrite@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	jmp	.L10
.L5:
	movl	$0, -84(%rbp)
	leaq	.LC9(%rip), %rsi
	leaq	.LC4(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	jne	.L16
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L16:
	leaq	.LC3(%rip), %rsi
	leaq	.LC14(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -72(%rbp)
	cmpq	$0, -72(%rbp)
	jne	.L17
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L17:
	leaq	.LC15(%rip), %rdi
	call	puts@PLT
	leaq	-92(%rbp), %rax
	movq	%rax, %rsi
	leaq	.LC2(%rip), %rdi
	movl	$0, %eax
	call	__isoc99_scanf@PLT
.L22:
	movq	-80(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fread@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	feof@PLT
	testl	%eax, %eax
	jne	.L43
	movl	-64(%rbp), %edx
	movl	-92(%rbp), %eax
	cmpl	%eax, %edx
	je	.L20
	movq	-72(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fwrite@PLT
	jmp	.L22
.L20:
	movl	$1, -84(%rbp)
	jmp	.L22
.L43:
	nop
	cmpl	$0, -84(%rbp)
	jne	.L23
	leaq	.LC16(%rip), %rdi
	call	puts@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	movq	-72(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	jmp	.L10
.L23:
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	movq	-72(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	leaq	.LC4(%rip), %rdi
	call	remove@PLT
	leaq	.LC4(%rip), %rsi
	leaq	.LC14(%rip), %rdi
	call	rename@PLT
	jmp	.L10
.L3:
	movl	$0, -84(%rbp)
	leaq	.LC9(%rip), %rsi
	leaq	.LC4(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	jne	.L24
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L24:
	leaq	.LC3(%rip), %rsi
	leaq	.LC14(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -72(%rbp)
	cmpq	$0, -72(%rbp)
	jne	.L25
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L25:
	leaq	.LC17(%rip), %rdi
	call	puts@PLT
	leaq	-92(%rbp), %rax
	movq	%rax, %rsi
	leaq	.LC2(%rip), %rdi
	movl	$0, %eax
	call	__isoc99_scanf@PLT
.L30:
	movq	-80(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fread@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	feof@PLT
	testl	%eax, %eax
	jne	.L44
	movl	-64(%rbp), %edx
	movl	-92(%rbp), %eax
	cmpl	%eax, %edx
	je	.L28
	movq	-72(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fwrite@PLT
	jmp	.L30
.L28:
	movl	$1, -84(%rbp)
	leaq	.LC18(%rip), %rdi
	call	puts@PLT
	leaq	.LC7(%rip), %rdi
	call	puts@PLT
	leaq	-64(%rbp), %rax
	leaq	44(%rax), %r8
	leaq	-64(%rbp), %rax
	leaq	34(%rax), %rdi
	leaq	-64(%rbp), %rax
	leaq	24(%rax), %rcx
	leaq	-64(%rbp), %rax
	leaq	4(%rax), %rdx
	leaq	-64(%rbp), %rax
	subq	$8, %rsp
	leaq	-64(%rbp), %rsi
	addq	$48, %rsi
	pushq	%rsi
	movq	%r8, %r9
	movq	%rdi, %r8
	movq	%rax, %rsi
	leaq	.LC8(%rip), %rdi
	movl	$0, %eax
	call	__isoc99_scanf@PLT
	addq	$16, %rsp
	movq	-72(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fwrite@PLT
	jmp	.L30
.L44:
	nop
	cmpl	$0, -84(%rbp)
	jne	.L31
	leaq	.LC16(%rip), %rdi
	call	puts@PLT
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	movq	-72(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	jmp	.L10
.L31:
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	movq	-72(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	leaq	.LC3(%rip), %rsi
	leaq	.LC4(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	jne	.L32
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L32:
	leaq	.LC9(%rip), %rsi
	leaq	.LC14(%rip), %rdi
	call	fopen@PLT
	movq	%rax, -72(%rbp)
	cmpq	$0, -72(%rbp)
	jne	.L33
	leaq	.LC5(%rip), %rdi
	call	puts@PLT
	jmp	.L10
.L33:
	movq	-72(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fread@PLT
	movq	-72(%rbp), %rax
	movq	%rax, %rdi
	call	feof@PLT
	testl	%eax, %eax
	jne	.L45
	movq	-80(%rbp), %rdx
	leaq	-64(%rbp), %rax
	movq	%rdx, %rcx
	movl	$1, %edx
	movl	$52, %esi
	movq	%rax, %rdi
	call	fwrite@PLT
	jmp	.L33
.L45:
	nop
	movq	-80(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	movq	-72(%rbp), %rax
	movq	%rax, %rdi
	call	fclose@PLT
	jmp	.L10
.L2:
	movl	$0, %edi
	call	exit@PLT
.L10:
	jmp	.L36
	.cfi_endproc
.LFE6:
	.size	main, .-main
	.ident	"GCC: (Ubuntu 8.3.0-6ubuntu1~18.10.1) 8.3.0"
	.section	.note.GNU-stack,"",@progbits
