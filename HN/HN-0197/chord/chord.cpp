#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int read(){int x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}return x*f;}
void solve(){
	int a=read(),b=read();
	if(a>b) swap(a,b);
	int ch=b-a;
	if(ch==0||a==1){
		cout<<b<<"\n";
		return ;
	}
	if(ch==1){
		cout<<(ll)a*b<<"\n";
		return ;
	}
	if(b%a==0){
		cout<<b<<"\n";
		return ;
	}
	int k=ch/a;
	if(k>1&&ch%2==0) ch/=k;
	else if(k==0){
		if(ch<=10000) cout<<(ll)(a/ch)*(b/ch)*ch<<"\n";
		else cout<<(ll)(a/ch+1)*(b/ch+1)*ch<<"\n";
		return ;
	}
	k=b/ch+1;
	cout<<(ll)ch*k<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve();
	return 0;
}