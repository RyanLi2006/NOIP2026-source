#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int a[N];
//gcd(a+x,b+x)=gcd(b+x,a-b)
int cc[1005],len=0;
void prime(int x){
     for(int i=1;i*i<=x;i++)
		 if(x%i==0) cc[++len]=i;
	for(int i=len;i>=1;i--)
		 cc[++len]=x/cc[i];
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
    cout<<a<<'\n';
    return ;
	}
	if(a<b) swap(a,b);
	int c=a-b,minn=a*b/__gcd(a,b);
    prime(c);
    for(int i=1;i<=len;i++){
	//	cout<<cc[i]<<' ';
		int d=cc[i]-b%cc[i];
		minn=min(minn,(a+d)*(b+d)/__gcd(b+d,a-b));
	}
	cout<<minn<<'\n';
	len=0;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int cccc,T;
    cin>>cccc>>T;
    while(T--) solve();
    return 0;
}
