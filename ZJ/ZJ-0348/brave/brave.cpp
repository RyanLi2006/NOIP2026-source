#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T;int suma[N],f[N];
struct Node{
	int x,at,ti,z;
}a[N],b[N];
inline bool cmpx(Node a,Node b){return a.x<b.x;}
inline bool cmpat(Node a,Node b){return a.at<b.at;}
inline bool cmpi(Node a,Node b){return a.z<b.z;} 
inline void solve(){
	int n,q,ma=-1e18,mi=1e18;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i].at,suma[i]=suma[i-1]+a[i].at;
	for(int i=1;i<=n;i++)cin>>a[i].x,mi=min(mi,a[i].x);
	for(int i=1;i<=q;i++)cin>>b[i].at>>b[i].x>>b[i].ti,b[i].z=i,ma=max(ma,b[i].x);
	
	if(ma<a[1].x){
		sort(a+1,a+1+n,cmpx);
		sort(b+1,b+1+q,cmpat);
		int t=0,now=0;
		for(int i=1;i<=q;i++){
			while(a[t].at<=now+b[i].at&&t<=n)now+=a[t++].at;
			f[b[i].z]=t-1;
		}
		sort(b+1,b+1+q,cmpi);
		for(int i=1;i<=q;i++){
			int final=f[i];
			int t=1,w=final,bao=0;
			while(t<=w){
				int mid=(t+w)/2;
				if(a[mid].x-b[i].x<=b[i].ti)t=mid+1,bao=mid;
				else w=mid-1;
			}
			if(i==q)cout<<suma[bao]+b[i].at<<"\n";
			else cout<<suma[bao]+b[i].at<<" ";
		}
		return ;
	}
	//b   attack   x  time
	sort(a+1,a+1+n,cmpx);
	for(int i=1;i<=q;i++){
		int tim=b[i].ti,now=b[i].x;
		int t=1,w=n,bao=0;
		while(t<=w){
			int mid=(t+w)/2;
			if(a[mid].x>=now)w=mid-1,bao=mid;
			else t=mid+1;
		}
		int enm=bao,fl=1,tt=bao-1,ww=bao;
		int lstat=0,lstlstat=0,nowat=b[i].at;
		while(1){
			if(ww>n&&fl)break;
			if(tt<1&&!fl)break;
			if(abs(a[enm].x-now)>tim)break;
			tim-=abs(a[enm].x-now);
			now=a[enm].x;
			if(a[enm].at>nowat)fl=!fl;
			else {
				nowat+=a[enm].at;
				if(fl)ww++;else tt--;
			}
			if(fl)enm=ww;
			else enm=tt;
			if(nowat==lstlstat)break;
			lstlstat=lstat;
			lstat=nowat;
		}
		if(bao==0)nowat=b[i].at;
		if(i!=q)cout<<nowat<<" ";
		else cout<<nowat<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	//暴力打了3h 气笑了
	return 0;
}