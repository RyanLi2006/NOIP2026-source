#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>

using namespace std;
const int N=5E5+5;
int c,t,n,q;
long long a[N],x[N];
long long predis[N],nxtdis[N],prenum[N],nxtnum[N];
long long predis1[N],nxtdis1[N],prenum1[N],nxtnum1[N];
bool vis[N];

int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		//if(c>=15&&c<=17) 
//		solve_c();
		cin>>n>>q;
		memset(prenum,0,sizeof(prenum));
		memset(predis,0,sizeof(predis));
		memset(nxtnum,0,sizeof(nxtnum));
		memset(nxtdis,0,sizeof(nxtdis));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1) prenum[i]=i-1;
			if(i<n) nxtnum[i]=i+1;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			if(i>1) predis[i]=i-1;
			if(i<n) nxtdis[i]=i+1;
		}
		 
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			
			long long atk=b,tim=0;
			bool direction=1;//1ÓÒ 0×ó
			int pos=lower_bound(x+1,x+1+n,y)-x;
			tim+=x[pos]-y;
			if(pos>n){
				cout<<atk<<" ";
				continue;
			}
			
			for(int i=1;i<=n;i++){
				nxtnum1[i]=nxtnum[i];
				nxtdis1[i]=nxtdis[i];
				prenum1[i]=prenum[i];
				predis1[i]=predis[i];
			}
			
			while(tim<=r){
				if(vis[pos]){
					break;
				}
				vis[pos]=1;
				if(a[pos]>atk){
					direction=!direction;
					if(direction){
						tim+=nxtdis1[pos];
						pos=nxtnum1[pos];
					}
					else{
						tim+=predis1[pos];
						pos=prenum1[pos];
					}
				}
				else{
					atk+=a[pos];
					if(direction&&!nxtnum1[pos]){
						break;
					}
					if(!direction&&!prenum1[pos]){
						break;
					}
					nxtnum1[prenum1[pos]]=nxtnum1[pos];
					nxtdis1[prenum1[pos]]+=nxtdis1[pos];
					prenum1[nxtnum1[pos]]=prenum1[pos];
					predis1[nxtnum1[pos]]+=predis1[pos];
					if(direction){
						tim+=nxtdis1[pos];
						pos=nxtnum1[pos];
					}
					else{
						tim+=predis1[pos];
						pos=prenum1[pos];
					}
				}
				
			}
			cout<<atk<<" ";
		}
		cout<<"\n";
	}
	return 0;
} //   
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
