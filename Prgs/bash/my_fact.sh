echo "Enter a number of objects"
read n
fact=1
while [ $n -gt 0 ]; do #convet to num
	((fact=fact*n))
	((number--))
done
printf "Factorial is $fact\n"

