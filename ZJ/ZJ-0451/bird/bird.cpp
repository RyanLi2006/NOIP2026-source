#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int p,c,t,n,q,sum[1000100],a[1000100],x[1000100],b[1001000],y[1000100],r[1000100],nd[1000100],maxn[1000100];
int mpow(int a,int b){
	int res=0;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		//maxn[0]=-1e9;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==1)cout<<p<<"\n";
			else{
				cout<<(p+mpow(p,a[1]))%mod<<"\n";
			}
		}
		else if(n==2){
			if(a[1]==1){
				if(a[2]==2){
					cout<<(mpow(p,2)+mpow(p,3)+mpow(p,4))%mod<<"\n";
				}
				else{
					cout<<(mpow(p,2)+mpow(p,3)+mpow(p,4)+mpow(p,a[2]+1))%mod<<"\n";
				}
			}
			else{
				if(a[2]==2){
					cout<<(mpow(p,2)+mpow(p,3)+mpow(p,4)+mpow(p,a[1]+2))%mod<<"\n";
				}
				else{
					cout<<(mpow(p,2)+mpow(p,3)+mpow(p,4)+mpow(p,a[1]+a[2])+mpow(p,a[2]+1)+mpow(p,a[1]+2))%mod<<"\n";
				}
			}
		}
		else if(n==3){
			int x=0;
			for(int l=n,r=n*n;l+1<r;){
				l++,r--;
				x++;
				ans+=2*mpow(p,x);
			}
			ans+=2*mpow(p,x-1);
			if(a[1]==1){
				if(a[2]==2){
					if(a[3]==3)cout<<(ans)%mod<<"\n";
					else cout<<(ans+mpow(p,a[3]+3))%mod<<"\n";
				}
				else{
					if(a[3]==3)cout<<(ans+mpow(p,a[2]+4))%mod<<"\n";
					else cout<<(ans+mpow(p,a[3]+3)+mpow(p,a[2]+4)+mpow(p,a[2]+a[3]+1))%mod<<"\n";
				}
			}
			else{
				if(a[2]==2){
					if(a[3]==3)cout<<(ans+mpow(p,a[1]+5))%mod<<"\n";
					else cout<<(ans+mpow(p,a[3]+3)+mpow(p,a[1]+5)+mpow(p,a[1]+a[3]+2))%mod<<"\n";
				}
				else{
					if(a[3]==3)cout<<(ans+mpow(p,a[1]+5)+mpow(p,a[2]+4)+mpow(p,a[1]+a[2]+3))%mod<<"\n";
					else cout<<(ans+mpow(p,a[3]+3)+mpow(p,a[2]+4)+mpow(p,a[1]+5)+mpow(p,a[2]+a[3]+1)+mpow(p,a[1]+a[3]+2)+mpow(p,a[1]+a[2]+3)+mpow(p,a[1]+a[2]+a[3]))%mod<<"\n";
				}
			}
		}
		
	}
	return 0;
}
/*
1 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

*/
0 0 1
//0 2
//1 0
1 1
1 2
2 2
//0 0
2 1
0 1
2 0
00 0 1 2 2 3 4
000 
