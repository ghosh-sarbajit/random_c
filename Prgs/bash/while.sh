count=1
while [ true ]; do
	echo $count
	if [ $count -eq 50 ]; then
		break
	fi
	((count++))
done