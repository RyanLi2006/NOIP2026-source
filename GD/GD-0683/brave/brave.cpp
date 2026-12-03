#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,b,y,r,pre,nex,a[N],x[N],pea[N],sov[N],yau=0,tau=0,tage=0,cnt=0;
int vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pea[i]=a[i]+pea[i-1];
			sov[i]=max(sov[i-1],a[i]-pea[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			if(y<x[1]){
				x[0]=y;
				int ll=0,rr=n,mid;
				while(ll<rr){
					mid=(ll+rr+1)>>1;
					if(b>=sov[mid]&&r>=x[mid]-y){
						ll=mid;
					}
					else {
						rr=mid-1;
					}
				}
				b+=pea[ll];
				cout<<b;
				if(q!=0)cout<<" "; 
				continue;
			}
			cnt=0;
			tau=0;
			for(int i=1;i<=n;i++)vis[i]=0;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					pre=i-1;
					nex=i;
					break;
				}
			}
			if(y>x[n]){
				cout<<b;
				if(q!=0)cout<<" "; 
				continue;
			}
			yau=y;
			while(cnt<n){
				if(nex<=0||nex>n){
					break;
				}
				tau+=max(yau-x[nex],x[nex]-yau);
//				cout<<nex<<" ";
				if(tau>r){
//					cout<<"k"<<tau<<"k";
					break;
					
				}
				yau=x[nex];
				if(b>=a[nex]){
					b+=a[nex];
					cnt++;
					if(nex>pre)nex++;
					else nex--;
				}
				else{
					vis[nex]++;
					if(vis[nex]>=2){
						break;
					}
					swap(pre,nex);
					
				}
				
			}
			cout<<b;
			if(q!=0)cout<<" "; 
		}
		cout<<"\n";
	}
	return 0;
}
//I LOVE THE WORLD AND EVERYTHING IN IT . 
