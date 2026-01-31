#include <stdio.h>
//默认升序
void BubbleRank(int a[],int begin,int end)//数组下标begin到end的冒泡排序
{
	int i1,i2,temp;
	for(i1=end;i1>=begin;i1--)
	{
		int swapped=0;  // 标志：本轮是否发生交换
		for(i2=begin;i2<=i1-1;i2++)
		{
			if(a[i2]>a[i2+1])
			{
				temp=a[i2];
				a[i2]=a[i2+1];
				a[i2+1]=temp;
				swapped=1;  // 标记发生了交换
			}
		}
		if (!swapped) 
			break;
	}
}

void ChooseRank(int a[], int begin, int end)//选择排序法
{
	for (int i = begin; i <= end - 1; i++) // 注意：只需要到end-1
	{
		int minIndex = i;  // 假设当前位置是最小的	
		// 在i+1到end范围内查找真正的最小元素
		for (int j=i+1;j<=end;j++) 
		{
			if (a[j]<a[minIndex]) 
			{
				minIndex=j;  // 更新最小元素的位置
			}
		}
		// 将最小元素交换到当前位置
		if(minIndex!=i)
		{
			int temp=a[i];
			a[i]=a[minIndex];
			a[minIndex]=temp;
		}
	}
}

void InsertRank(int a[],int begin,int end)//插入排序法
{
	for (int i=begin+1;i<=end;i++)//第一个元素插好了
	{
		int key=a[i];//保存当前要插入值
		int j=i-1;//插入前面排好序的“牌堆”里
		while(j>=begin&&a[j]>key)//大的向后移，小的终止
		{
			a[j+1]=a[j];//大的向后移动
			j--;
		}
		a[j+1]=key;//赋值
	}
}



int main()
{
	int a[6]={100,100,114514,0,0};
	InsertRank(a,0,5);
	for(int i=0;i<=5;i++)
	{
		printf("%d ",a[i]);
	}
}
