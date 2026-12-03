//SN-0176 胡浩然 西安市曲江第一中学 
#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c1,t;
	cin>>c1>>t;
	while(t--){
		long long a,b,c,x=1000000000;
		cin>>a>>b;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		c=abs(a-b);
		if(c==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(b<a){
			b+=c;
			a-=c;
		}
		if(c>a){
			bool pd=false;
			for(int i=2;i<c;i++){
				if(c/i<a){
					break;
				}
				if(c%i==0&&c/i<x)
				{
					pd=true;
					x=c/i-a;
				}
			}
			if(pd==false)
			x=c-a;
			cout<<b+x<<endl;
			continue;
		}
		if(c<a)
		{
			if(a%c==0)
			x=0;
			else
			{
			for(int i=1;i<=c;i++){
				if((a+i)%c==0)
				{
				x=i;
				break;}
			}}
			long long g=(a+x)*(b+x);
			for(int i=c+x;i>=1;i--)
			{
				if((a+x)%i==0&&(b+x)%i==0)
				{
				g=g/i;
			break;
			}
			}
			cout<<g<<endl;
			continue;
		}
	}
}
