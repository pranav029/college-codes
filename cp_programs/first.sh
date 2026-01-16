
# echo "Enter two numbers"
# read  a b
# echo "Enter operator"
# read  op
# 	res=`expr $a $op $b`
# echo "Result of the expression is $res" 





# echo "CSE"
# echo "Enter file name with extension"
# read name
# if [ -r $name ];
# then
#     echo "$name is readable"
# else
#     echo "$name is not readable"
# fi




# echo "Pranavmani Tripathi"
# echo "BTECH/60077/19"
# echo "CSE"
# echo "Enter the word u want to search"
# read word
# counter=0
# echo "word counter before execution $counter"
# for FILE in * 
# do 
# 	if [ "$counter" -ge 3 ]
# 	then 
# 		break 1
# 	fi
# 	c=$(grep -c "$word" -m3 $FILE)
# 	grep $word -m3 $FILE
# 	counter=`expr "$counter" + "$c"`
# done
# echo "word counter after execution $counter"


echo "Pranavmani Tripathi"
echo "BTECH/60077/19"
echo "Enter file name with extension"
read name
echo "File_name        Permission      Size      last_modified      last_access"
temp=$(stat -c"%n   %A        %s       %y           %x" $name)
echo $temp



echo "Pranavmani Tripathi"
echo "BTECH/60077/19"
for FILE in * 
do 
	sed '//*/d' $FILE
	sed '/*//d' $FILE
done




echo "File searching menu";
echo "Enter filname with extension"
echo "1: Find Files by Extension"
echo "2: Find Files by Type"
echo "3: Find Files by Size"
echo "4: Find Files by Modification Date"
echo "5: Find Files by Permissions"
echo "6: Find Files by Owner"
echo "7: Find and Delete Files"
echo "8: Do you want to continue (y/n) ?"
echo "9: Quit"
read option
if [ "$opiton"==1 ]
	then 
if [ "$opiton"==1 ]
	then 
	fi



	