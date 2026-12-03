#include<iostream>
#include<algorithm>
#include<vector>
#define int long long
using namespace std;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		vector<int>mp(n);
		vector<int>md(n);
		for(int i=0;i<n;i++){
			cin>>md[i];
		}
		for(int i=0;i<n;i++){
			cin>>mp[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int pos=y;
			int L=upper_bound(mp.begin(),mp.end(),y)-mp.begin()-1;
			int R=L+1;
			int face=1;
			int cnt=0;
			while(1){
				if(face==1){
					if(R>=n)break;
					int cost=mp[R]-pos;
					pos=mp[R];
					if(cost>r)break;
					r-=cost;
					if(md[R]<=b){
						b+=md[R];
						R++;
						cnt=0;
					}else{
						face=-1;
						cnt++;
					}
				}else{
					if(L<0)break;
					int cost=pos-mp[L];
					pos=mp[L];
					if(cost>r)break;
					r-=cost;
					if(md[L]<=b){
						b+=md[L];
						L--;
						cnt=0;
					}else{
						face=1;
						cnt++;
					}
				}
				if(cnt==2)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
