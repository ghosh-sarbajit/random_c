count=1
for (( i = 0; i < 10; i++ )); do
	echo -n $count
	printf '\t'
	((count++))
done