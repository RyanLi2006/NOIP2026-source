#include<bits/stdc++.h>
using namespace std;
#define int long long

int a,b,c;
int d,t;
int gcd(int x,int y)
{
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a==b+1){
			cout<<a*b<<"\n";
			continue;
		}
		if(c>=16&&c<=18&&a-b>=100){
			int x=0;
			for(int i=1;1;i++){
				if(i*(a-b)>=b){
					x=i*(a-b)-b;
					break;
				}
			}
			cout<<((a+x)/(a-b))*(b+x)<<"\n";
			continue;
		}
		int cnt=0;
		int a11=a,b11=b;
		bool jia=0;
		while(a11%10==b11%10){
			if(a11%10!=0)jia=1;
			a11/=10;
			b11/=10;
			cnt++; 
		}
		if(jia){
			a11++;
			b11++;
		}
		int cha=a11-b11;
		if(cha==1){
			int jie1=a11*b11;
			jie1*=pow(10,cnt);
			cout<<jie1<<"\n";
			continue;
		}
		d=gcd(a11,b11);
		int ans=(a11/d)*b11;
		int xmax=(a11/d)*b11-a11;
		for(int i=1;i<xmax;i++){
			int di=gcd(a11-b11,b11+i);
			if(((a11+i)/di)*(b11+i)<ans){
				ans=((a11+i)/di)*(b11+i);
			}
		}
		int sum=ans*pow(10,cnt);
		cout<<sum<<"\n";
	}
	return 0;
} 
