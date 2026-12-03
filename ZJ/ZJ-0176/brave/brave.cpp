#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=6e5+5;
int c,t,n,q,a[maxn],x[maxn],lg[maxn],y,z,w,l[maxn],r[maxn],pre[maxn],suf[maxn],f1[25][maxn],f2[25][maxn],bj[maxn],bc;
bool flag,vis[maxn];
int q1(int l,int r){
	int len=r-l+1,ll=lg[len];
	return max(f1[ll][l],f1[ll][r-(1 << ll)+1]);
}int q2(int l,int r){
	int len=r-l+1,ll=lg[len];
	return max(f2[ll][l],f2[ll][r-(1 << ll)+1]);
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	for(int i=0,mx=2;(1 << i)<=6e5;i++,mx=min(maxn-4,(2ll << i))) for(int j=(1 << i);j<mx;j++) lg[j]=i;
	cin >> c >> t ;
	/*if(c<10){
		while(t--){
			cin >> n >> q ;
			for(int i=1;i<=n;i++) cin >> a[i] ;
			for(int i=1;i<=n;i++) cin >> x[i] ;
			while(q--){
				cin >> z >> y >> w ;
				int idx=upper_bound(x+1,x+n+1,y)-x-1,ddd=1;
				for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1,vis[i]=0;
				r[0]=1,flag=0;
				while(1){
					if((!idx && !ddd) || (idx==n && ddd)) break;
					if(ddd){
						if(x[r[idx]]-y>w) break;
						if(flag){
							r[l[idx]]=r[idx];
							l[r[idx]]=l[idx];
						}idx=r[idx],w-=x[idx]-y,y=x[idx];
						if(z>=a[idx]) z+=a[idx],flag=1;
						else{
							ddd=!ddd,flag=0;
							if(vis[idx]) break;
							vis[idx]=1;
						}
					}else{
						if(y-x[l[idx]]>w) break;
						if(flag){
							r[l[idx]]=r[idx];
							l[r[idx]]=l[idx];
						}idx=l[idx],w-=y-x[idx],y=x[idx];
						if(z>=a[idx]) z+=a[idx],flag=1;
						else{
							ddd=!ddd,flag=0;
							if(vis[idx]) break;
							vis[idx]=1;
						}
					}//cout << z << ":" << idx << ":" << y << "-" ;
				}cout << z << " " ;
			}cout << "\n" ;
		}
	}*/
	while(t--){
		cin >> n >> q ;
		for(int i=1;i<=n;i++) cin >> a[i] ;
		for(int i=1;i<=n;i++) cin >> x[i] ;
		suf[n+1]=0;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++) f1[0][i]=pre[i]-2*pre[i-1],f2[0][i]=suf[i]-2*suf[i+1];
		for(int i=1;i<=20;i++){
			int t=(1 << (i-1));
			for(int j=1;j<=n-2*t+1;j++) f1[i][j]=max(f1[i-1][j],f1[i-1][j+t]),f2[i][j]=max(f2[i-1][j],f2[i-1][j+t]);
		}while(q--){
			cin >> z >> y >> w ;
			int idx=upper_bound(x+1,x+n+1,y)-x-1,ddd=1,l=idx,r=idx+1;
			bc=0;
			while(1){
				if((!idx && !ddd) || (idx==n && ddd)) break;
				if(ddd){
					if(w<x[r]-y) break;
					w-=x[r]-y,y=x[r],idx=r;
					int tmp=upper_bound(x+idx,x+n+1,y+w)-x-1,ll=idx,rr=tmp,mid,res=tmp+1;
					while(ll<=rr){
						mid=(ll+rr)/2;
						if(q1(idx,mid)>z-pre[idx-1]) res=mid,rr=mid-1;
						else ll=mid+1;
					}if(res==tmp+1){
						z+=pre[tmp]-pre[idx-1];
						break;
					}if(vis[res]) break;
					bj[++bc]=res,vis[res]=1,r=res,z+=pre[res-1]-pre[idx-1],w-=x[r]-y,y=x[r],idx=r,ddd=0;
				}else{
					if(w<y-x[l]) break;
//						cout << "k" ;
					w-=y-x[l],y=x[l],idx=l;
					int tmp=lower_bound(x+1,x+idx+1,y-w)-x,ll=tmp,rr=idx,mid,res=tmp-1;
					while(ll<=rr){
						mid=(ll+rr)/2;
						if(q2(mid,idx)>z-suf[idx+1]) res=mid,ll=mid+1;
						else rr=mid-1;
					}
//						cout << res << " " << z << " " << idx << " " << suf[tmp] << " " << suf[] << "\n" ;
					if(res==tmp-1){
						z+=suf[tmp]-suf[idx+1];
						break;
					}if(vis[res]) break;
					bj[++bc]=res,vis[res]=1,l=res,z+=suf[res+1]-suf[idx+1],w-=y-x[l],y=x[l],idx=l,ddd=1;
				}
			}for(int i=1;i<=bc;i++) vis[bj[i]]=0;
			cout << z << " " ;
		}cout << "\n" ;
	}
	return 0;
}//12:10 done.
/*
没有可以思考的心智
No mind to think.
没有可以屈从的意志
No will to break.
没有为苦难哭泣的声音
No voice to cry suffering.
生于神于虚空之手
Be born of god and void.
[这句忘了]
[Forgotten]
你是容器
You are the vessel.
你是空洞骑士
You are the Hollow Knight.
*/