#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
bool st[N];//st[i]=0为质数 
int prime[N];
void init(){
	for(int i=2;i<N;i++){
		if(st[i])continue;
		for(int j=i*2;j<N;j+=i)
			st[j]=1;
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	init();
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;
		int i=1;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		double ans=1e18;
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
//				cout<<i<<' ';
				if(!st[i]){
					if(a<=i)
						ans=min(ans,(double)b+(i-a));
					int j=d/i;
					if(a<=j)
						ans=min(ans,(double)b+(j-a));
				}
			}
		}
//		cout<<ans<<' ';
		//找到 >a的第一个d的倍数
		int l=0,r=1e9;
		while(l<r){
			int mid=l+r>>1;
			if(d*mid>=a)r=mid;
			else l=mid+1;
		}
//		cout<<r<<' ';

		double k=d*r*(d*r+d);
		double t=__gcd(d*r,d*r+d);
		k/=t;
		ans=min(ans,k);
		cout<<(int)ans<<'\n';
	} 
	return 0;
}
