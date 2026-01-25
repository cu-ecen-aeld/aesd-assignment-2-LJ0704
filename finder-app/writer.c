#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <string.h>
#include <syslog.h>

int main(int argc, char *argv[])
{

	if(argc != 3)
	{
		if(argc == 2)
		{
			fprintf(stderr, "Error: Missing Parameter of string to write \n");
		}else
		{
			fprintf(stderr, " Error: Missing Parameter of file path and a string to write\n");
		}

		fprintf(stderr, "Usage: %s <writefile> <writestr>\n", argv[0]);
		return 1;
	}

	const char *writefile = argv[1];
	const char *writestr = argv[2];

	FILE *fptr = fopen(writefile, "w");
	if(fptr == NULL)
	{
		syslog(LOG_ERR, "Failed to open file %s: %s", writefile, strerror(errno));
		fprintf(stderr, "Error:Could not open file %s\n", writefile);
		closelog();		
		return 1;
	}

	if(fprintf(fptr,"%s",writestr) < 0)
	{
		syslog(LOG_ERR, "Failed to write to file %s: %s ", writefile, strerror(errno));
		fprintf(stderr, "Error: Could not write to file %s\n",writefile);
		fclose(fptr);
		closelog();
		return 1;
	}

	fclose(fptr);

	syslog(LOG_DEBUG,"Writing %s to %s", writestr, writefile);

	closelog();
	return 0;

}
