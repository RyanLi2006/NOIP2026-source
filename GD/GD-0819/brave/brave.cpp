#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N],b[N],y[N],r[N];
int qs[N],cf[N];
void solvenq(){//+B
	cin>>n>>q;
	int mx=0;
	for(int i=1;i<=n;i++)cin>>a[i],mx=max(mx,a[i]);
	for(int i=1;i<=n;i++)cin>>x[i];
	qs[0]=0;
	for(int i=1;i<=n;i++)qs[i]=qs[i-1]+a[i];
	for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
	for(int i=1;i<=q;i++){
		int stp=lower_bound(x+1,x+n+1,y[i])-x;
		if(stp>n){
			cout<<b[i]<<" ";
			continue;
		}
		int L=stp,R=stp,pos=y[i],dir=0;//1在 R,0在 L 
		if(x[L]!=y[i])L--;
		int fgt=b[i],tim=r[i];
		bool f=0;
		int ans=0;
		while(1){
			if(fgt>=mx){
				if(dir==0){//向右取完 
					int lst=upper_bound(x+1,x+n+1,pos+tim)-x-1;
					if(lst>=R)ans=fgt+qs[lst]-qs[R-1];
					else ans=fgt;
					break;
				}else{//向左取完 
					int lst=lower_bound(x+1,x+n+1,pos-tim)-x;
					if(lst<=L)ans=fgt+qs[L]-qs[lst-1];
					else ans=fgt;
					break;
				} 
			}
			if(dir==0){
				tim-=x[R]-pos,pos=x[R];//走到 R
				if(tim<0){ans=fgt;break;}
				if(fgt>=a[R])fgt+=a[R],R++,f=0;
				else{
					dir^=1;//转向 
					if(f==1){ans=fgt;break;}//连续转向 
					f=1;
				}
				if(R>n){ans=fgt;break;}
			}else{
				tim-=pos-x[L],pos=x[L];//走到 L
				if(tim<0){ans=fgt;break;}
				if(fgt>=a[L])fgt+=a[L],L--,f=0;
				else{
					dir^=1;//转向 
					if(f==1){ans=fgt;break;}//连续转向 
					f=1;
				}
				if(L<1){ans=fgt;break;}
			}
		}
		cout<<ans<<" ";
	}cout<<"\n";
}
void solveC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	qs[0]=0;
	for(int i=1;i<=n;i++)qs[i]=qs[i-1]+a[i];
	for(int i=1;i<=n;i++)cf[i]=max(cf[i-1],a[i]-qs[i-1]);
	for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
	for(int i=1;i<=q;i++){
		r[i]-=x[1]-y[i];
		if(r[i]<0){
			cout<<b[i]<<" ";
			continue;
		}
		int tlst=upper_bound(x+1,x+n+1,x[1]+r[i])-x-1;
		int alst=upper_bound(cf+1,cf+n+1,b[i])-cf-1;
		int lst=min(alst,tlst);
		cout<<b[i]+qs[lst]<<" ";
	}cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		if(15<=c&&c<=17)solveC();
		else solvenq();
	}
	return 0;
}//60pts
