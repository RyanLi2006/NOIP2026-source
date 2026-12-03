#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,n,q,x[500010],a[500010],px[500010],pa[500010],ans[500010];
struct ask{
	ll b,y,r;
}s[500010];
bool cmp(ask a,ask b){return a.y<b.y;}
void solve1(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){cin>>a[i];pa[i]=pa[i-1]+a[i];}
	x[0]=-1e18;x[n+1]=1e18;
	for(ll i=1;i<=n;i++){cin>>x[i];px[i]=px[i-1]+x[i];}
	for(ll i=1;i<=q;i++){cin>>s[i].b>>s[i].y>>s[i].r;}
	for(ll i=1;i<=q;i++){
		ll t=0,b=s[i].b,y=s[i].y,e=s[i].r;
		ll l=0,r=n+1;
		while(l<r){
			ll mid=(l+r)/2;
			if(x[mid]>=y)r=mid;
			else l=mid+1;
		}
		l--;
	//	cout<<x[r]<<" "<<x[l]<<" "<<y<<endl;
		while(t<=e){
			while(a[r]<=b&&t+x[r]-y<=e&&r<=n){
				t+=x[r]-y;y=x[r];
				b+=a[r];r++;
			}
			if(r==n+1){ans[i]=b;break;}
			else{t+=2*(x[r]-y);}
			while(a[l]<=b&&t+y-x[l]<=e&&l){
				t+=y-x[l];y=x[l];
				b+=a[l];l--;
			}
			if(!l){ans[i]=b;break;}
			else{t+=2*(y-x[l]);}
			if(a[l]>b&&a[r]>b){ans[i]=b;break;}
		}
		ans[i]=b;
	}
	for(ll i=1;i<=q;i++)cout<<ans[i]<<' ';cout<<'\n';
}
void solve2(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){cin>>a[i];pa[i]=pa[i-1]+a[i];}
	x[0]=-1e18;x[n+1]=1e18;
	for(ll i=1;i<=n;i++){cin>>x[i];px[i]=px[i-1]+x[i];}
	for(ll i=1;i<=q;i++){cin>>s[i].b>>s[i].y>>s[i].r;}
	for(ll i=1;i<=q;i++){
		ll t=0,b=s[i].b,y=s[i].y,e=s[i].r;
		ll l=0,r=n+1;
		while(l<r){
			ll mid=(l+r)/2;
			if(x[mid]>=y)r=mid;
			else l=mid+1;
		}
		l--;
	//	cout<<x[r]<<" "<<x[l]<<" "<<y<<endl;
		while(t<=e){
			while(a[r]<=b&&t+x[r]-y<=e&&r<=n&&b<=30){
				t+=x[r]-y;y=x[r];
				b+=a[r];r++;
			}
			if(b>=30&&r<=n){
				ll p=r,q=n+1;
				while(p<q){
					ll mid=(p+q)/2;
					if(x[mid]-y>e-t)q=mid;
					else p=mid+1;
				}
				b+=pa[q-1]-pa[r-1];break;
			}
			if(r==n+1){ans[i]=b;break;}
			else{t+=2*(x[r]-y);}
			while(a[l]<=b&&t+y-x[l]<=e&&l&&b<=30){
				t+=y-x[l];y=x[l];
				b+=a[l];l--;
			}
			if(b>=30&&l){
				ll p=1,q=l+1;
				while(p<q){
					ll mid=(p+q)/2;
					if(y-x[mid]>e-t)p=mid+1;
					else q=mid;
				}
				b+=pa[l]-pa[p-1];break;
			}
			if(!l){ans[i]=b;break;}
			else{t+=2*(y-x[l]);}
			if(a[l]>b&&a[r]>b){ans[i]=b;break;}
		}
		ans[i]=b;
	}
	for(ll i=1;i<=q;i++)cout<<ans[i]<<' ';cout<<'\n';
}

ll tl,tr,sl,sr;
struct node{
	ll val,id;
}ql[500010],qr[500010];
void solve3(){
	cin>>n>>q;tl=tr=sl=sr=0;
	for(ll i=1;i<=n;i++){cin>>a[i];pa[i]=pa[i-1]+a[i];}
	x[0]=-1e18;x[n+1]=1e18;
	for(ll i=1;i<=n;i++){cin>>x[i];px[i]=px[i-1]+x[i];}
	for(ll i=1;i<=q;i++){cin>>s[i].b>>s[i].y>>s[i].r;}
	for(ll j=n;j>=1;j--){
		while(tr&&qr[tr].val<=pa[n]-pa[j]+2*a[j])tr--;
		qr[++tr].id=j;qr[tr].val=pa[n]-pa[j]+2*a[j];
	}
	for(ll i=1;i<=q;i++){
		ll t=0,b=s[i].b,y=s[i].y,e=s[i].r;
		ll l=0,r=n+1;
		while(l<r){
			ll mid=(l+r)/2;
			if(x[mid]-y>e)r=mid;
			else l=mid+1;
		}
		ll k=l-1;
		l=1,r=tr+1;
		while(l<r){
			ll mid=(l+r)/2;
			if(qr[mid].val>b+pa[n])l=mid+1;
			else r=mid;
		}
	//	if(l>1&&qr[l-1].val>b+pa[n])cout<<1;else if(l>1)cout<<0;
		ll o;if(l==1)o=n+1;else o=qr[l-1].id-1;
		k=min(k,o);
		ans[i]=b+pa[k]; 
	//	cout<<ans[i]<<' ';
	}
	for(ll i=1;i<=q;i++)cout<<ans[i]<<' ';cout<<'\n';
}
void solve4(){
	cin>>n>>q;tl=tr=sl=sr=0;
	for(ll i=1;i<=n;i++){cin>>a[i];pa[i]=pa[i-1]+a[i];}
	x[0]=-1e18;x[n+1]=1e18;
	for(ll i=1;i<=n;i++){cin>>x[i];px[i]=px[i-1]+x[i];}
	for(ll i=1;i<=q;i++){cin>>s[i].b>>s[i].y>>s[i].r;}
	ll u=0,v=n+1;
	while(u<v){
		ll mid=(u+v)/2;
		if(x[mid]>=s[1].y)v=mid;
		else u=mid+1;
	}
//	cout<<u;
	for(ll j=n;j>=u;j--){
		while(tr&&qr[tr].val<=pa[n]-pa[j]+2*a[j])tr--;
		qr[++tr].id=j;qr[tr].val=pa[n]-pa[j]+2*a[j];
	}
	for(ll j=1;j<u;j++){
		while(tl&&ql[tl].val<=pa[j-1]+2*a[j])tl--;
		ql[++tl].id=j;ql[tl].val=pa[j-1]+2*a[j];
	}
	for(ll i=1;i<=q;i++){
		ll b=s[i].b,y=s[i].y,e=s[i].r,l1,r1;
		sl=0;sr=0;
		while(e>=0){
			ll l=u,r=n+1;
			while(l<r){
				ll mid=(l+r)/2;
				if(x[mid]-y>e)r=mid;
				else l=mid+1;
			}
			ll k=l-1;
			if(k<u)break;
			l=1,r=tr+1;
			while(l<r){
				ll mid=(l+r)/2;
				if(qr[mid].val>b+pa[n]-pa[u-1]+sl)l=mid+1;
				else r=mid;
			}
			ll o;if(l==1)o=n+1;else o=qr[l-1].id-1;
			k=min(k,o);
			sr=pa[k]-pa[u-1];
			e-=2*(x[k]-y);
			l1=k;
			if(e<0||k>=n)break;
			
			l=0,r=u;
			while(l<r){
				ll mid=(l+r)/2;
				if(y-x[mid]>e)l=mid+1;
				else r=mid;
			}
			k=l;
			if(k>=u)break;
			l=1,r=tl+1;
			while(l<r){
				ll mid=(l+r)/2;
				if(ql[mid].val>b+pa[u-1]+sr)l=mid+1;
				else r=mid;
			}
			if(l==1)o=1;else o=ql[l-1].id+1;
			k=max(k,o);
			e-=2*(y-x[k]);
			sl=pa[u-1]-pa[k-1];
			r1=k;
			if(k<=1)break;
			if(a[l1]>b+sl+sr&&a[r1]>b+sl+sr)break;
		}
		ans[i]=b+sl+sr;
	}
	for(ll i=1;i<=q;i++)cout<<ans[i]<<' ';cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		if(1<=c&&c<=9)solve1();
		if(10<=c&&c<=12)solve2();
		if(15<=c&&c<=17)solve3();
		else solve4();
			
	}
	return 0;
}
