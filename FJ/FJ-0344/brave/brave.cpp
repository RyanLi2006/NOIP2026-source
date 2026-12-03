#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int pos[N],w[N];
int pre[N],suf[N];
int lr=0;//0表示向左,1表示向右 
bool lt=true,rt=true;
bool check_l(int b,int p,int cur,int y,int res){//向左走 是否能打赢当前点的怪物 
//	cout<<b<<' '<<p<<' '<<pos[p]<<' '<<cur<<' '<<y<<' '<<res<<'\n';
	if(b+pre[p-1]-pre[cur-1]>=w[p]&&(res-pos[p]+y>=0)) return true;
	return false;
}
bool check_r(int b,int p,int cur,int y,int res){
	if(b+suf[p+1]-suf[cur+1]>=w[p]&&(res-y+pos[p]>=0)) return true;
	return false;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(pre,0,sizeof(pre));
		memset(suf,0,sizeof(suf));
		memset(w,0,sizeof(w));
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>w[i],pre[i]=pre[i-1]+w[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+w[i];
		while(q--){
			lr=0,lt=true,rt=true;
			int b,y,res;
			cin>>b>>y>>res;
			int curl=lower_bound(pos+1,pos+n+1,y)-pos,curr=curl-1;//向左走遇到的第一个 
//			cout<<curl<<' '<<curr<<'\n';
			while(res&&((curr>=1&&lr==1)||(curl<=n&&lr==0))&&(lt||rt)){//还有时间且还能打怪且能打赢怪
				if(lr==0&&res-pos[curl]+y<0){
					break;
				}
				if(lr==1&&res+pos[curr]-y<0){
					break;
				}
				if(lr==0&&b<w[curl]){
					res-=(pos[curl]-y)*2;
					lr=1,lt=false;
				}
				if(lr==1&&b<w[curr]){
					res-=(y-pos[curr])*2;
					lr=0,rt=false;
				}
				if(lr==0&&lt==true){
					int l=curl,r=n+1,mid;
					while(l+1<r){
						mid=(l+r)>>1;
//						cout<<mid<<' '<<check_l(b,mid,curl,y,res)<<'\n';
						if(check_l(b,mid,curl,y,res)) l=mid;
						else r=mid;
					}
//					cout<<mid<<' '<<pre[mid]<<' '<<pre[curl-1]<<'\n';
					b+=pre[l]-pre[curl-1];
					res-=pos[l]-y;
					lr=1,lt=false,y=pos[l];
					if(l==n){
						break;
					}
					continue;
				}
				if(lr==1&&rt==true){
					int l=0,r=curr+1,mid;
					while(l+1<r){
//						cout<<mid<<' '<<check_l(b,mid,curl,y,res)<<'\n';
						mid=(l+r)>>1;
						if(check_r(b,mid,curr,y,res)) r=mid;
						else l=mid;
					}
//					cout<<l<<' '<<r<<'\n';
					b+=suf[r]-suf[curr+1];
					res-=y-pos[r];
					lr=0,rt=false,y=pos[r];
					if(r==1) break;
					continue;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

