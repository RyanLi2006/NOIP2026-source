#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
string s1,s2,s3;
char ss[20],ans[20];//临时存储竖式中每一行结果的答案 
bool zz=1;//0表示可以直接处理，1表示需要高精度 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		a=0,b=0,zz=1;
		for(int i=0;i<20;i++) ss[i]='0',ans[i]='0';//清空ss和ans的数据 
		cin>>s1>>s2;
		//cout<<s1.size()<<" "<<s2.size()<<" "<<s1.size()+s2.size()<<endl;
		if(s1.size()+s2.size()<=9)//判断是否为大数 
		{
			//cout<<"0:";
			zz=0; 
			for(int i=0;i<s1.size();i++)
			{
				a=a*10+(s1[i]-'0');
			} 
			for(int j=0;j<s2.size();j++)
			{
				b=b*10+(s2[j]-'0');
			} 
		}
		//else cout<<zz;
		//cout<<a<<" "<<b<<endl;
		if(zz==0&&(a%b==0||b%a==0))//特判1：x=0的情况 
		{
			//cout<<"1:";
			cout<<max(a,b)<<endl;
			continue;
		}
		//cout<<zz;
		if(zz==0&&(a==1||b==1))//特判2：a和b其中为1的情况
		{
			//cout<<"2:"; 
			if(a==1) cout<<b<<endl;
			else cout<<a<<endl;	
			continue;
		} 
		if(zz==1)//特判3：超级大数(高精度)+特殊性质A 
		{
			//cout<<"3:";
			int k=0;//ss的下标
			if(s1.size()<s2.size()) s3=s2,s2=s1,s1=s3; 
			for(int i=0;i<s1.size();i++)
			{
				k=0;
				if(i-1>=0)
				{
					//for(int x=0;x<(i-1);x++) ss[x]='0';
					k=i-1;
				}
				for(int j=0;j<s2.size();j++)
				{
					ss[k]=(s1[i]-'0')*(s2[j]-'0')+'0';
					//cout<<s1[i]-'0'<<" "<<s2[j]-'0'<<" "<<ss[k]<<endl;
					k++;
				}//每行算完了 
				for(int x=0;x<k;x++) ans[x]=((ans[x]-'0')+(ss[x]-'0'))+'0';
				//for(int x=0;x<k;x++) cout<<ss[x]<<" "<<endl;
			}
			//cout<<k;
			for(int x=0;x<=k;x++) cout<<ans[x];
			cout<<endl; 
		}
		if(zz==0&&abs(a-b)==1)//特判4：特殊性质A 
		{
			//cout<<"4:";
			cout<<a*b<<endl;
			continue;
		}
		if(zz==0)
		{
			for(;;)
			{
				if(a%b==0||b%a==0) 
				{
					//cout<<"5:";
					cout<<max(a,b)<<endl;
					break;
				}
				a++,b++;	
			}
		}
	}
	return 0;
 } 
