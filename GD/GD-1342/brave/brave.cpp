#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=6e5+5;
int a[maxn],pos[maxn],sum[maxn],w[maxn];
vector<int>ans;

main(){
//	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,q;cin>>n>>q;
		ans.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=q;i++){
			int b,y,tim;cin>>b>>y>>tim;
			int l=lower_bound(pos+1,pos+n+1,y)-(pos+1)+1,r=l-1;
			if(y>pos[n]){ans.push_back(b);continue;}
			if(tim<pos[r+1]-y){ans.push_back(b);continue;}
			while(true){
				int lflag=0,rflag=0,flag=0;
				while(true){
					if(tim==0){flag=1;break;}
					if(r==n){flag=1;break;}
					if(tim-pos[r+1]+y<0){flag=1;break;}
					r++;tim-=pos[r]-y;y=pos[r];
					if(b>=a[r]) rflag=1,b+=a[r];
					else break;
				}
				if(flag) break;flag=0;
				while(true){
					if(tim==0){flag=1;break;}
					if(l==1){flag=1;break;}
					if(tim-y+pos[l-1]<0){flag=1;break;}
					l--;tim-=y-pos[l];y=pos[l];
					if(b>=a[l]) lflag=1,b+=a[l];
					else break;
				}if(flag) break;
				if(!lflag&&!rflag) break;
			}ans.push_back(b);
		}for(int t:ans) cout<<t<<" ";cout<<'\n';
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

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100


0 1
4 2
2 3 5 8
-4 -2 0 2
4 -1 1
4 -1 2
*/


