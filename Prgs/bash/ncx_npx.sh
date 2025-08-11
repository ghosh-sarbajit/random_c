echo "Total objects"
read n
echo "How many objects you want to choose"
read r

function fact()
{
	f=1
	while [ $1 -gt 0]; do
		((f=f*$1))
		(($1--))
	done
	return fact
}

fact $n