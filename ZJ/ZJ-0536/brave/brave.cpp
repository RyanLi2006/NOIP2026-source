#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,b,y,pos,vis[520000],dir=1,tim,p=0;
struct N{ll g,x;}a[520000];
ll read(){
	ll k=0,f=1;char c=getchar();
	if (c>'9'||c<'0') f=-1,c=getchar();
	while (c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	return f*k;
}
int cf(){
	int l=1,r=n,ans=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if (a[mid].x>=y) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if (c>=20||c<=17){
		while (t--){
			n=read(),q=read();
			for(int i=1;i<=n;i++) a[i].g=read(),vis[i]=0;
			for (int i=1;i<=n;i++) a[i].x=read();
			while (q--){
				b=read(),y=read(),tim=read(),dir=1,pos=cf();
				if (pos==-1) {cout << b << " ";continue;}
				for (int i=1;i<=n;i++) vis[i]=0;
				for (int i=pos;i<=n&&i>=1;i+=dir){
					tim-=(abs(a[i].x-y)),y=a[i].x;
					if (vis[i]==-1) continue;
					if ((vis[i]==1&&b<a[i].g)||tim<0) break; 
					if (b>=a[i].g) b+=a[i].g,vis[i]=-1;
					else vis[i]=1,dir*=-1;
				}
				cout << b << " ";
			}
			cout << "\n";
		}
	}
	else {
		while (t--){
			n=read(),q=read(),p=0;
			for(int i=1;i<=n;i++) a[i].g=read(),vis[i]=0;
			for (int i=1;i<=n;i++) a[i].x=read();
			while (q--){
				b=read(),y=read(),tim=read(),dir=1,pos=(!p?cf():pos),p++;
				if (pos==-1) {cout << b << " ";continue;}
				for (int i=1;i<=n;i++) vis[i]=0;
				for (int i=pos;i<=n&&i>=1;i+=dir){
					tim-=(abs(a[i].x-y)),y=a[i].x;
					if (vis[i]==-1) continue;
					if ((vis[i]==1&&b<a[i].g)||tim<0) break; 
					if (b>=a[i].g) b+=a[i].g,vis[i]=-1;
					else vis[i]=1,dir*=-1;
				}
				cout << b << " ";
			}
			cout << "\n";
		}
	}
	return 0;
}

