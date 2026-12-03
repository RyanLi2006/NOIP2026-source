#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,fx,b,y,r;
struct mw{
	int a,x,id;
}a[500001];
bool cmp(mw p,mw q){
	return p.x<q.x;
}
int getpos1(int x){
	if(x<a[1].x)return -1;
	int l=1,r=n,ans=-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].x<x){
			l=mid+1;
			ans=mid;
		}
		else r=mid-1;
	}
	return a[ans].id;
}
int getpos2(int x){
	if(x>a[n].x)return -1;
	int l=1,r=n,ans=-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(a[mid].x>x){
			r=mid-1;
			ans=mid;
		}
		else l=mid+1;
	}
	return ans==-1?-1:a[ans].id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			a[i].id=i;
			cin>>a[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		sort(a+1,a+n+1,cmp);
		while(q--){
			bool f=1;
			cin>>b>>y>>r;
			int lst=getpos1(y),nxt=getpos2(y);
			while((nxt!=-1||lst!=-1)&&((nxt!=-1&&a[nxt].a<=b)||((lst!=-1)&&a[lst].a<=b))){
				if(nxt!=-1){
					for(int i=nxt;i<=n;i++){
						if(a[i].a<=b){
							if(abs(a[i].x-y)>r){
								r=0;
								nxt=i;
								break;
							}
							r-=abs(a[i].x-y);
							b+=a[i].a;
							y=a[i].x;
							if(i==n)nxt=-1;
						}
						else{
							if(abs(a[i].x-y)>r){
								r=0;
								nxt=i;
							}
							r-=abs(a[i].x-y);
							y=a[i].x;
							nxt=i;
							break;
						}
					}
				}
				if(nxt==-1)break;
				if(lst!=-1){
					for(int i=lst;i>=1;i--){
						if(a[i].a<=b){
							if(abs(a[i].x-y)>r){
								r=0;
								lst=i;
								break;
							}
							r-=abs(a[i].x-y);
							b+=a[i].a;
							y=a[i].x;
							if(i==1);lst=-1;
						}
						else{
							if(abs(a[i].x-y)>r){
								r=0;
								lst=i;
							}
							r-=abs(a[i].x-y);
							y=a[i].x;
							lst=i;
							break;
						}
					}
				}
				if(lst==-1)break;
				if((nxt!=-1&&abs(a[nxt].x-y)>r)||(lst!=-1&&abs(a[lst].x-y)>r))break;
			}
			cout<<b;
			if(q)cout<<" ";
		}
		if(T)cout<<"\n";
	}
	return 0;
}
