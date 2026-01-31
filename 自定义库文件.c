#include <stdio.h>
#include <math.h>

int maxdex(float a[],int left,int right)//寻找范围内最大数字的下标(仅需修改float 和 int)
{
	int i,max=left;
	for(i=left;i<=right-1;i++)
	{
		if(a[max]<a[i+1])
		{
			max=i+1;
		}
	}
	return(max);
}

int Length_int(int i)//求给定整数位数(支持负数和0)
{
	if(i==0)
		return 1;
	int length=0;
	int temp=(i<0?-i:i);
	while(temp>0)
	{
		length+=1;
		temp/=10;
	}
	return(length);
}

void InttoChar(int in,char a[],int start)//将一个非负整数逐个输入数组，从下标start开始!!注意下标越位
{
	int length;
	length=Length_int(in);
	if(in==0)
	{
		a[start]='0';
		return;
	}
	for(int i=start+length-1;i>=start;i--)//从最后以为开始填充
	{
		a[i]=(in%10)+'0';
		in/=10;
	}
}

void Split(float f,char inte[],char fl[])//拆分浮点数至整数和小数数组
{
	int intpart,flpart,num_0;
	intpart=(int)(f);
	flpart=(int)((f-intpart)*1000000);
	num_0=6-Length_int(flpart);
	InttoChar(intpart,inte,0);
	InttoChar(flpart,fl,num_0);
}


void Dreverse(unsigned decimal)//倒转整数并打印
{
	if(decimal/10==0)
	{
		printf("%d",decimal);
	}
	else
	{
		printf("%d",decimal%10);
		Dreverse(decimal/10);
	}
}

void leftturn1(int a[],int begin,int end)//begin end 为数组下标，数组左旋1位
{
	int i,temp;
	temp=a[begin];
	for(i=begin;i<=end-1;i++)
	{
		a[i]=a[i+1];
	}
	a[end]=temp;
}

int Judge_prime(int aim)//素数判断
{
	int i_n,sign_correct,remainder;
	sign_correct=aim>1;//判断数字是否合理，并且解决2是不是素数的问题
	if(sign_correct==1)
	{
		for(i_n=2;i_n*i_n<=aim;i_n++)
		{
			remainder=aim/i_n;
			if(remainder==0)
			{
				sign_correct=0;
				break;
			}
		}
	}
	if(sign_correct==1&&(i_n*i_n)>aim)
	{
		return 1;
	}	
	else
	{
		return 0;//0表示不是素数
	}
}


int sum(int a[],int begin,int over)//begin over为数组下标，数组指定范围求和
{
	int sum=0;
	int i;
	for(i=begin;i<=over;i++)
	{
		sum+=a[i];
	}
	return(sum);
}

int CompareStr(char a[],char b[])//字典序比较a和b，若a大则返回1
{
	int i = 0;
	while(a[i]!='\0'&&b[i]!='\0'&&a[i]==b[i])// 比较第一个不相同的字符，或者遇到字符串结束符
		i++;
	if (a[i]>b[i]||(a[i]!='\0'&&b[i]=='\0'))
		return 1;//a>b
	else
		return 0; //a<=b
}

void Rankstr_diction(char *a[],int num)//利用指针数组进行若干个字符串的字典序排序，注意*a要指向想要排序的字符串数组，此方法不改变原字符串数组的顺序
{
	int i1,i2;
	char *temp;
	for(i1=num-1;i1>=0;i1--)
	{
		for(i2=0;i2<=i1-1;i2++)
		{
			if(CompareStr(a[i2],a[i2+1]))//届时按序输出*a即可，*a指的是字符串数组的首地址
			{
				temp=a[i2];
				a[i2]=a[i2+1];
				a[i2+1]=temp;
			}
		}
	}		
}

int charINTOint(char a[],int begin,int end)//将下标从begin到end的数据组合成整数
{
	int num=0;
	for(int i=begin;i<=end;i++)
	{
		num+=(a[i]-48);//char型转数字常量
		if(i<end)
			num*=10;
	}
	return num;
}

int Length_Str(char a[])//求给定字符串长度(实际长度)
{
	int i=0;
	while(a[i]!='\0')
	{
		i+=1;
	}
	return (i);
}

void Strcompress(char stc[],char b[])//将一个字符数组stc进行压缩到b,maxstc为最大数字
{
	if(stc[0]=='\0')
	{
		b[0]='\0';
		return;
	}
	int counter=1,dexb=0;
	for(int i=0;stc[i]!='\0';i++)
	{
		if(stc[i]!=stc[i+1])
		{
			InttoChar(counter,b,dexb);
			dexb+=Length_int(counter);
			b[dexb]=stc[i];
			dexb+=1;
			counter=1;
		}
		else
			counter+=1;
		
	}
	b[dexb]='\0';
}

int main()
{
	char a[10]={'1','1','1','1'},b[10]={0};
	Strcompress(a,b);
	for(int i=0;b[i]!=0;i++)
	{
		printf("%c",b[i]);
	}
}
/*无视个数来扫描（需要知道相邻元素间隔多少）
int num[100]={0};
int temp;
struct ListNode *head;
for(int i=0;;i++)
{
scanf("%d",&num[i]);
temp=getchar();
if(temp!=' ')
break;
}
for(int i=0;num[i]!=0;i++)
{
printf("%d",num[i]);
}
*/
