#!/bin/bash

filesdir=$1
searchstr=$2


#############################################################################
#Refernce: For conditional scripting
#https://ryanstutorials.net/bash-scripting-tutorial/bash-if-statements.php#ifelif
#############################################################################

if [ $# -ne 2 ]
then 
	if [ $# -eq 1 ]
	then	
		echo "Error : Second Parameter is missing"
	else 
		echo "Error : First and Second Parameter are missing"
	fi	
	exit 1


#############################################################################
#Reference : For finding if the argument is a directory
#https://stackoverflow.com/questions/4665051/check-if-passed-argument-is-file-or-directory-in-bash
#############################################################################

elif [ -d "${filesdir}" ]
then


############################################################################
#Reference : For getting number of files in directory and subdirectory
#https://www.howtogeek.com/count-files-in-a-directory-on-linux/
############################################################################

	filecount=$(find "$filesdir" -type f | wc -l)

############################################################################
#Reference : For searching string in files using grep 
#https://linuxhandbook.com/grep-search-all-files-directories/
###########################################################################

	searchcount=$(grep -r "$searchstr" "$filesdir" | wc -l)
 	 
	echo "The number of files are $filecount and the number of matching lines are $searchcount" 
	exit 0
else 
	echo "filesdir does not represent a directory on the filesystem"
	exit 1
fi 
