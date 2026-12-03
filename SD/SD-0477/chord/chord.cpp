#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=1e6+5;
const int INF=1e18+9;
int C,T;
//int gcd(int a,int b){
//	int c=a%b;
//	while(c!=0){
//		a=b;
//		b=c;
//		c=a%b;
//	}
//	return b;
//}
bool st[N];
int cnt,prime[N];
void ola(){
	st[1]=1;
	for(int i=2;i<=N;i++){
		if(!st[i]) prime[++cnt]=i;
		for(int j=1;j<=cnt&&i*prime[j]<=N;j++){
			st[i*prime[j]]=1;
			if(i%prime[j]==0) break;
		}
	}
}
int t[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ola();
	cin>>C>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b||a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int c=a-b;
		if(a%c==0&&b%c==0){
			cout<<a*b/c<<"\n";
			continue;
		}
		if(c>b){
			for(int i=1;i<=cnt;i++){
				int x=prime[i];
				while(c%x==0&&c/x>b) c/=x;
//				t[x]=0;
//				while(c%x==0&&c>0){
//					c/=x;
//					t[x]++;
//				}
			}
		}
//		if((C>=16&&C<=18)||c<b){
			int f=1;
			while(c*f<b) f++;
			int k=c*f-b;
			cout<<(a+k)*(b+k)/c<<"\n";
//			continue;
//		}
	}
	return 0;
}

