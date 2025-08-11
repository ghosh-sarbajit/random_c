echo "Enter num1"
read n1
echo "Enter num2"
read n2
(( sum=n1+n2 ))
echo "The result of addition=$sum"
((diff=n1-n2))
((mul=n1*n2))
((div=n1/n2))
((r=n1%n2))
printf "The result of substraction=$diff\n"
printf "The result of multiplication=$mul\n"
printf "The result of division=$div\n"
printf "The result of remainder=$r\n"



