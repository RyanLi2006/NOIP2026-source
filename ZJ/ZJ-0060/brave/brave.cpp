#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int C,T,n,Q;ll w[500005],pos[500005],s[500005];
int pre[35][500005],nxt[35][500005];
void update(int &Lg,ll val){
	while(Lg+1<=30&&(1ll<<(Lg+1))<=val)Lg++;
}
void solve(){
	cin>>n>>Q;w[n+1]=w[0]=0;
	for(int i=1;i<=n;i++)cin>>w[i],s[i]=s[i-1]+w[i];
	for(int i=1;i<=n;i++)cin>>pos[i];
	for(int t=0;(1ll<<t)<=1e9;t++){
		int l=(1<<t);
		for(int i=1;i<=n;i++){
			if(w[i-1]>=l)pre[t][i]=i-1;
			else pre[t][i]=pre[t][i-1];
		}
		nxt[t][n+1]=0;
		for(int i=n;i>=1;i--){
			if(w[i+1]>=l)nxt[t][i]=i+1;
			else nxt[t][i]=nxt[t][i+1];
		}
	}
	pos[0]=-1e9-1;
	while(Q--){
		ll val,t;int p;cin>>val>>p>>t;
		int l=upper_bound(pos+1,pos+n+1,p)-pos-1,r=l+1;
		if(r>n){
			cout<<val<<' ';continue;
		}
		int op=1,Lg=0,opl=0,opr=0;
		while(t){
			//cout<<"L,R: "<<l<<" "<<r<<" "<<p<<" "<<val<<'\n';
			update(Lg,val);
			if(op==1){
				if(t<pos[r]-p){t=0;break;}
				t-=pos[r]-p,p=pos[r];
				if(!opr){
					if(val>=w[r])val+=w[r],opr=1;
					else{
						if(!opl&&val<w[l]){t=0;break;}
						op^=1;continue;
					}
				}
				update(Lg,val);
				int nxtp=nxt[Lg][r];
				//cout<<"test: "<<val<<" "<<nxtp<<" "<<Lg<<" "<<p<<" "<<t<<'\n';
				if(!nxtp){
					int nr=upper_bound(pos+1,pos+n+1,p+t)-pos-1;
					t=0,val+=s[nr]-s[r],r=nr;break;
				}
				else{
					ll dis=pos[nxtp]-p;
					if(dis<=t){
						t-=dis,p+=dis;
						val+=s[nxtp-1]-s[r],r=nxtp;
						if(val>=w[nxtp])val+=w[nxtp],opr=1;
						else op^=1,opr=0;
					}
					else{
						int nr=upper_bound(pos+1,pos+n+1,p+t)-pos-1;
						t=0,val+=s[nr]-s[r],r=nr;break;
					}
				}
			}
			else{
				if(t<p-pos[l]){t=0;break;}
				t-=p-pos[l],p=pos[l];
				if(!opl){
					if(val>=w[l])val+=w[l],opl=1;
					else{
						if(!opr&&val<w[r]){t=0;break;}
						op^=1;continue;
					}
				}
				update(Lg,val);
				int prep=pre[Lg][l];
				if(!prep){
					int nl=lower_bound(pos+1,pos+n+1,p-t)-pos;
					t=0,val+=s[l-1]-s[nl-1],l=nl;break;
				}
				else{
					ll dis=p-pos[prep];
					if(dis<=t){
						t-=dis;p-=dis;
						val+=s[l-1]-s[prep],l=prep;
						if(val>=w[prep])val+=w[prep],opl=1;
						else op^=1,opl=0;
					}
					else{
						int nl=lower_bound(pos+1,pos+n+1,p-t)-pos;
						t=0,val+=s[l-1]-s[nl-1],l=nl;break;
					}
				}
			}
		}
		cout<<val<<' ';
	}
	cout<<'\n';
}
signed main(){
	//system("fc /w brave9.ans brave.out");exit(0);
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;while(T--)solve();
}