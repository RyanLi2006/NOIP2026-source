#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+9;
int c,t,n,q,a[maxn],s[maxn];
//list<pair<int,int> > ls,ls2;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int l=1;l<=t;l++){
		cin>>n>>q;
		cout<<n<<q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>s[i];
		}
		for(int k=1;k<=q;k++){
			int tm=0;
			int b,y,r,ll,rr;
			cin>>b>>y>>r;
			int lc;
			if(y>s[n]){
				cout<<b<<' ';
				continue;
			}
			for(int i=1;i<=n;i++){
				if(s[i]>y){
					rr=i;
					ll=i-1;
					cout<<ll<<' '<<rr<<endl;
					return 0;
					break;
				}
			}
			int mc=1;
			while(ll>=1&&rr<=n){
				if(mc==1){
					tm+=s[rr]-lc;
					if(tm>r) break;
					lc=s[rr];
					if(a[rr]<=b){
						b+=a[rr];
						rr++;
					}
					else mc=0;
				}
				else{
					tm=lc-s[ll];
					if(tm>r) break;
					lc=s[ll];
					if(a[ll]<=b){
						b+=a[ll];
						ll++;
					}
					else mc=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

