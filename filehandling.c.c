#include<stdio.h>
void main()
{
	FILE *fp,*fo;
	int n,m1,m2,total,rollno,i;
	char name[20],filename[20];
	float avg;
	printf("enter the filename");
	scanf("%s",filename);
	fp=fopen(filename,"w");
	printf("enter the number of student");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("the student no %d\n",i+1);
		printf("enter the student name");
		fscanf(stdin,"%s",&name);
		printf("enteer the rollno\n");
		fscanf(stdin,"%d",&rollno);
		printf("enter the sub1 marks\n" );
		fscanf(stdin,"%d",&m1);
		printf("enter the sub1 marks\n");
		fscanf(stdin,"%d",&m2);
	}
	fclose(fp);
	fo=fopen("output","w");
	printf("\n\n");
	fp=fopen(filename,"r");
	printf("--------------------------------\n");
	printf("student information\n");
	fprintf(fo,"----------------------------\n");
	fprintf(fo,"student information\n");
	printf("--------------------------------\n");
	fprintf(fo,"--------------------------------------\n");
	printf("student name\t rollno\tm1\tm2\ttotal\tavg\n");
	fprintf(fo,"student name\t rollno\tm1\tm2\t total\t avg\n");
	fprintf(fo,"----------------------------------------\n");
	printf("---------------------------------------------\n");
	for(i=0;i<n;i++)
	{
		fscanf(fp,"%s %d %d %d ",name,&rollno,&m1,&m2);
		total=m1+m2;
		avg=(float)total/2.0;
		fprintf(stdout,"%-8s %7d %10d %11d %10d %7.2f\n",name,rollno,m1,m2,total,avg);
		fprintf(fo,"%-8s %7d %10d %11d %10d %7.2f\n",name,rollno,m1,m2,total,avg);
	}
	fclose(fo);
	fclose(fp);
}
