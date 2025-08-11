ARGS=2
E_BADARGS=85
if [ $# -ne "$ARGS" ]
then
  echo "usage 'basename $0' side1 side2"
  exit $E_BADARGS
fi
AWKSCRIPT = '{ print("%3.7f") , sqrt($1 * $1 + $2 * $2)}'
echo -n "hypotenuse of $1 and $2 = "
echo $1 $2 | awk "$AWKSCRIPT"
exit
