let z=5
echo $z

let z=$z+1
echo $z

#let z=$z + 1     # --- Spaces around + sign are bad with let

let z=z+1         # --- look Mom, no $ to read a variable.
echo $z
