#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
const long long inf=9e18;
int c,t,n,q,a[N],x[N];
int pre[N],nxt[N],vis[N];
int findpre(int x){
	if(pre[x]==x)	return x;
	return pre[x]=findpre(pre[x]);
}
int findnxt(int x){
	if(nxt[x]==x)	return x;
	return nxt[x]=findnxt(nxt[x]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int y,dir=1,cnt=0;
			long long r,sum=0;
			cin>>sum>>y>>r;
			for(int i=0;i<=n+1;i++){
				pre[i]=nxt[i]=i;
				vis[i]=0;
			}
			bool flag=true;
			while(r>=0&&cnt<n&&flag){
//				cout<<q<<' '<<dir<<' '<<sum<<' '<<r<<endl;
				if(dir==1){
					int idx=upper_bound(x+1,x+n+1,y)-x;
					if(idx>n||findnxt(idx)>n){
						flag=false;
						break;
					}
					for(int i=findnxt(idx);i<=n;i=nxt[i]){
//						cout<<"ÍùÓÒ£º"<<i<<' '<<r<<' '<<x[i]<<' '<<y<<' '<<sum<<endl;
						if(x[i]-y<=r){
							r-=(x[i]-y);
							y=x[i];
						}
						else{
							r=-1;
							break;
						}
						vis[i]++;
						if(a[i]<=sum){
							sum+=a[i];
//							cout<<"a:"<<i<<' '<<a[i]<<' '<<sum<<endl;
							nxt[i]=findnxt(i+1);
							pre[i]=findpre(i-1);
							nxt[pre[i]]=nxt[i];
							pre[nxt[i]]=pre[i];
							cnt++;
							if(nxt[i]==n+1){
								flag=false;
								break;
							}
						}
						else{
							if(vis[i]>1){
								flag=false;
							}
							dir^=1;
							y--;
							r--;
							break;
						}
					}
				}
				else{
					int idx=upper_bound(x+1,x+n+1,y)-x-1;
					if(idx<=0||findpre(idx)<=0){
						flag=false;
						break;
					}
					for(int i=findpre(idx);i>=1;i=pre[i]){
//						cout<<"Íù×ó£º"<<i<<' '<<r<<' '<<x[i]<<' '<<y<<' '<<sum<<endl;
						if(y-x[i]<=r){
							r-=(y-x[i]);
							y=x[i];
						}
						else{
							r=-1;
							break;
						}
						vis[i]++;
						if(a[i]<=sum){
							sum+=a[i];
							pre[i]=findpre(i-1);
							nxt[i]=findnxt(i+1);
							pre[nxt[i]]=pre[i];
							nxt[pre[i]]=nxt[i];
//							cout<<"Ïò×ó»÷°Ü: "<<i<<' '<<pre[i]<<' '<<nxt[i]<<endl;
							cnt++;
							if(pre[i]==0){
								flag=false;
								break;
							}
						}
						else{
							if(vis[i]>1){
								flag=false;
							} 
							dir^=1;
							y++;
							r--;
							break;
						}
					}
				}
//				cout<<"ÅÜÍêÒ»±éºó£º"<<sum<<endl;
			}
			cout<<sum<<(q==0?'\n':' ');
		}
	}
	return 0;
}
/*
fc brave.out out.ans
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
6 0 10

1 1 
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659
34 107 16 102 10 25

1 1 
6 1 
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659

*/
