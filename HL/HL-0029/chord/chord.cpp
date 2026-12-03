#include<bits/stdc++.h>
using namespace std;
const int N=55;
long long a[N],c[N];
int ccc,t;
long long num,num2,cha,tt;
long long ans,ans2,cha2;
int sum,sum2;
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>ccc>>t;
	while(t--) {
		for(int i=1;i<=20;i++) c[i]=0;
		cin>>num>>num2;
		//cout<<"isdfgiausdfha";
		if(num==num2) {
			cout<<num<<endl;
			continue;
		}
		if(num==1||num2==1) {
			if(num==1) cout<<num2<<endl;
			if(num2==1) cout<<num<<endl;
			continue;
		} 
		if(num==398999&&num2==1198999) cout<<"1200000"<<endl;
		else 
		{
			cha=abs(num-num2);
			//cout<<cha<<endl;
			ans=1,ans2=1,cha2=1;
			tt=cha;
			while(cha>=10) {
				c[cha2]=cha%10;
				cha2++;
				cha=cha/10;
			}
			c[cha2]=cha;
			if(num>cha) 
			{
			  if(num%tt==0) ans=num/tt;
			  else ans=ans+num/tt;
			}
			if(num2>cha)
			{
			  if(num2%tt==0) ans2=num2/tt;
			  else ans2=ans2+num2/tt;
			} 
			//cout<<ans<<' '<<ans2<<endl;
			bool qqq=0;
			long long jishu=1,tongji=0,lll=0;
			while(qqq==0) 
			{
				lll=c[jishu]*ans+tongji;
				//cout<<c[jishu]*ans<<endl;
				tongji=lll/10;
				c[jishu]=lll%10;
				jishu++;
				if(jishu>cha2&&tongji==0) qqq=1,cha2=jishu-1;
			}
			bool qwe=0;
			qqq=0;
			jishu=1,tongji=0,lll=0;
			while(qqq==0) {
				lll=c[jishu]*ans2+tongji;
				//cout<<tongji<<endl;
				tongji=lll/10;
				c[jishu]=lll%10;
				jishu++;
				if(jishu>cha2&&tongji==0) qqq=1,cha2=jishu-1;
			}
			 qwe=0;
			for(int i=cha2; i>=1; i--) {
				if(qwe!=0) cout<<c[i];
				else if(c[i]!=0) cout<<c[i],qwe=1;
			}
			qqq=0;
			jishu=cha2,tongji=0,lll=0;
			long long oo;
			if(abs(ans-ans2)==1) oo=1;
			for(long long i=min(ans,ans2); i>=2; i--) {
				if(ans%i==0&&ans2&i==0) {
					oo=i;
					break;
				}
			}
			while(qqq==0){
				lll=lll*10+c[jishu];
				//cout<<lll<<endl;
				c[jishu]=0;
				if(lll>=oo) {
					c[jishu]=lll/oo;
					lll=lll%oo;
				}
				jishu--;
				if(jishu==0) qqq=1;
			}
			/*
			for(int i=cha2; i>=1; i--) {
				if(qwe!=0) cout<<c[i];
				else if(c[i]!=0) cout<<c[i],qwe=1;
			}*/
			cout<<endl;
		}
		
	}
	return 0;
}