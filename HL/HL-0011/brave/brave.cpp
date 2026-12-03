#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],lst[N],nxt[N],vis[N],tot;long long sum[N],suf[N]; 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	int inf=1e9;
	if(c==10||c==11||c==12)inf=30;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],lst[i]=i-1,nxt[i]=i+1,sum[i]=sum[i-1]+a[i];
		suf[n+1]=0;
		for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int y;long long b,r;
			cin>>b>>y>>r;
			bool op=1,cut=0;tot=0;
			int L=1,R=n,pos=-1;
			while(L<=R){
				int mid=L+R>>1;
				if(x[mid]>y)pos=mid,R=mid-1;
				else L=mid+1;
			}
			if(pos==-1||r<x[pos]-y){cout<<b<<' ';continue;}
			r-=x[pos]-y;
			if(b>=a[pos])b+=a[pos],cut=1;
			else op^=1,cut=0;
			while(r){
				if(op){
					int npos=nxt[pos];
					if(b>=inf){
						int ll=pos,rr=n,res=-1;
						while(ll<=rr){
							int mid=ll+rr>>1;
							if(r>=x[mid]-x[pos])res=mid,ll=mid+1;
							else rr=mid-1;
						} 
						b+=suf[pos+1]-suf[res+1];
						break; 
					}
					if(b<a[pos]&&b<a[npos])break;
					if(npos==n+1||r<x[npos]-x[pos])break;
					r-=x[npos]-x[pos];
					if(cut){
						lst[npos]=lst[pos];
						nxt[lst[pos]]=npos;
						vis[++tot]=npos;vis[++tot]=lst[pos];
					}
					if(b>=a[npos])b+=a[npos],cut=1;
					else op^=1,cut=0;
					pos=npos;
				}
				else{
					int npos=lst[pos];
					if(b>=inf){
						int ll=1,rr=pos,res=-1;
						while(ll<=rr){
							int mid=ll+rr>>1;
							if(r>=x[pos]-x[mid])res=mid,rr=mid-1;
							else ll=mid+1;
						} 
						b+=sum[pos-1]-sum[res-1];
						break; 
					}
					if(b<a[pos]&&b<a[npos])break;
					if(npos==0||r<x[pos]-x[npos])break;
					r-=x[pos]-x[npos];
					if(cut){
						nxt[npos]=nxt[pos];
						lst[nxt[pos]]=npos;
						vis[++tot]=npos;vis[++tot]=nxt[pos];
					}
					if(b>=a[npos])b+=a[npos],cut=1;
					else op^=1,cut=0;
					pos=npos;
				}
//				for(int i=1;i<=n;i++)cout<<lst[i]<<' '<<nxt[i]<<'\n';
//				cout<<'\n';
			}
			cout<<b<<' ';
			for(int i=1;i<=tot;i++){
				int j=vis[i];
				lst[j]=j-1;nxt[j]=j+1;
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
27 3 18 9 21 30
-852932417 -223914167 117036573 272490203 520520397 901724965
12 -393319369 568428897847749
10 -289035050 660103240990028
13 -310331928 406977489628277
17 502965054 10350196234973
16 -184203928 283412888088009
23 637108587 805595782007418


*/
