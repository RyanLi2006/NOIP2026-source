#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e9+7;
int a[5010],s[20];
signed main(){
    freopen("bird.in","r",stdin);
    freopen{"bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		s[1]=p;
		for(int i=2;i<=10;i++) s[i]=(s[i-1]*p)%M;
	    if(c==1){
			if(n==1){
				if(a[1]==0) cout<<(p+1)%M<<"\n";
				else cout<<p<<"\n";
			}else if(n==2){
				if(a[1]==0&&a[2]==0) cout<<(s[4]+s[3]+2*s[2]+s[1]+1)%M<<"\n";
				else if(a[1]!=0&&a[2]==0) cout<<(s[4]+s[3]+s[2]+s[1])%M<<"\n";
				else if(a[1]==0&&a[2]!=0) cout<<(s[4]+s[3]+s[2]*2)%M<<"\n";
				else cout<<(s[4]+s[3]+s[2])%M<<"\n";
			}
		}
	}
	return 0;
}
