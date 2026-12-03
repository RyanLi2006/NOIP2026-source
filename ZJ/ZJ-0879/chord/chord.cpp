#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
signed main(){
	int i,j;
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>m)swap(n,m);
		int cha=m-n;
		if(cha==0){
			cout<<m<<endl;
			continue;
		}
		if(10<=c&&c<=12){
			cout<<n*m<<endl;
			continue;
		}else if(16<=c&&c<=18){
			int lsn=(n+cha-1)/cha;
			int ans=lsn*(lsn+1)*cha;
			cout<<ans<<endl;
			continue;
		}else{
			int ans=9e18;
			for(i=1;i<=cha;i++){
				if(cha%i!=0)continue;
				int ls=cha/i;
				int lsn=(n+ls-1)/ls;
				int lsm=(m+ls-1)/ls;
				int anss=lsn*lsm*ls;
				ans=min(anss,ans);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

