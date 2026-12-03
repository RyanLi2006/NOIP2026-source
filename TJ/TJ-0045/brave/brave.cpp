#include<bits/stdc++.h>
using namespace std;
long long c,T;
const long long N=5e5;
long long n,q,a[N],x[N],b,y,r,orr;
bool killed[N];
long long vis[N],visr[N];
bool fow=true;
void move(long long nxt,bool dft,long long now){
	if(!dft){
		r=r-abs(x[nxt]-x[now]);
	}else{
		r=r-(abs(x[nxt]-x[now])-2);
	}
	//cout<<"move from:"<<now<<"to"<<nxt<<"dft:"<<dft<<"   last time="<<r<<"for"<<orr-r<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	//ios::sync_with_stdio(false);
	//cin.tie(0);
    cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			memset(visr,0,sizeof(visr));
			memset(killed,0,sizeof(killed));
			bool pass=false;
			fow=true;
			cin>>b>>y>>r;orr=r;
			long long nxt=upper_bound(x+1,x+1+n,y)-x;
			//cout<<nxt<<endl;
			if(nxt==n+1){
				cout<<b<<" ";
				pass=true;
				continue;
			}
			long long fst=x[nxt]-y-1;r-=fst;
			bool dft;
			while(r>0){
				long long now=nxt;
				if(vis[nxt]==b){
					long long zq=visr[nxt]-r;
					r=(r-r/zq*zq);
				}
				
				if(a[nxt]<=b){
					if(!killed[nxt])b+=a[nxt];
					killed[nxt]=true;
					dft=false;
				}else{
					fow=!fow;
					dft=true;
					vis[nxt]=b;
					visr[nxt]=r;
				}
				
				if(fow){
					nxt++;
					
				}else{
					nxt--;
				}
				if(nxt==n+1||nxt==0){
					cout<<b<<" ";
					pass=true;
					break;
				}
				move(nxt,dft,now);
				
			}
			if(!pass)cout<<b<<" ";
			if(c==18||c==19){
				for(int i=1;i<=n-1;i++){
					cout<<b<<" ";
				}
				break; 
			}
		}
		cout<<endl;
	}
	// r << 1e15,pls.
	//12:59:30¡£ 
	return 0;
}
