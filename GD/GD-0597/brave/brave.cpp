#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ll long long
#define rep(_,l,r) for(int _=l;_<=r;_++)
int c,t,n,q;
int a[N];
ll pos[N],val[N],qz[N]; 
void filecheck(){
	if(system("fc brave.out brave7.ans")) cout<<"WA";
	else cout<<"AC";
	exit(0);
}
int main(){
	//filecheck();
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int g=1;g<=t;g++){
		cin>>n>>q;
		rep(i,1,n) cin>>a[i],qz[i]=qz[i-1]+a[i];
		rep(i,1,n) cin>>pos[i];
		rep(i,1,n){
			val[i]=a[i]-qz[i-1];
			val[i]=max(val[i],val[i-1]);
		}
		rep(i,1,q){
			ll b,tim,y;
			cin>>b>>y>>tim;
			if(y<pos[1]){
				int l=1,r=n,res=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(b>=val[mid]&&pos[mid]-y<=tim){
						l=mid+1,res=mid;
					}
					else r=mid-1;
				}
				if(i<q) cout<<qz[res]+b<<" ";
				else cout<<qz[res]+b;
				continue;
			}
			int fs=upper_bound(pos+1,pos+n+1,y)-pos;
			int forward=1,l=fs-1,r=fs,lastl=0,lastr=0;
			while(tim){
				if(forward==1){
					for(int j=r;j<=n;j++){
						if(tim>=pos[j]-y){
							tim-=pos[j]-y;
							if(b>=a[j]) b+=a[j],y=pos[j],r=j+1;
							else{
								y=pos[j],forward=0;break;
							}
						}
						else break;
					}
					if(r==n+1) break;
				}
				else{
					for(int j=l;j>=1;j--){
						if(tim>=y-pos[j]){
							tim-=y-pos[j];
							if(b>=a[j]) b+=a[j],y=pos[j],l=j-1;
							else{
								y=pos[j],forward=1;break;
							}
						}
						else break;
					}
					if(l<1) break;
				}
				if(l==lastl&&r==lastr) break;
				lastl=l,lastr=r;
			}
			if(i<q) cout<<b<<" ";
			else cout<<b;
		}
		cout<<"\n";
	}
	return 0;
}

