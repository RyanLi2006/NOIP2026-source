#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e9+50;
ll n,q,c,T,pos;
ll read(){
	ll u=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		u=u*10+(ch-'0');
		ch=getchar();
	}
	return u*f;
} 
ll a[500050],x[500050];
struct node{
	ll b,y,r,ans,id;
}s[500050];
void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		for(ll i=1;i<=n;++i) a[i]=read();
		for(ll i=1;i<=n;++i) x[i]=read();
		for(ll i=1;i<=q;++i){
			s[i].b=read();
			s[i].y=read();
			s[i].r=read();
			//cout<<s[i].b<<" ";
			//cout<<endl;
			ll lpos,rpos;
			pos=lower_bound(x+1,x+n+1,s[i].y)-x;
			//cout<<x[pos]<<" "<<s[i].y<<endl;
			lpos=pos-1,rpos=pos;
			if(s[i].y<x[1]) lpos=0,rpos=1;
			//cout<<x[n]<<endl;
			if(s[i].y>x[n]){
				write(s[i].b);
				putchar(' ');
				continue;
			}
			ll w=1;
			s[i].r-=(x[rpos]-s[i].y);
			//cout<<x[rpos]<<endl;
			//cout<<s[i].r<<endl;
			while(s[i].r>=0&&!(a[rpos]>s[i].b&&a[lpos]>s[i].b)){
				//cout<<a[lpos]<<" "<<s[i].b<<" "<<a[rpos]<<endl;
				//cout<<s[i].r<<endl;
				if(w==1){
					if(s[i].b>=a[rpos]){
						s[i].b+=a[rpos];
						rpos++;
						if(rpos>=n+1){
							break;
						}
						s[i].r-=(x[rpos]-x[rpos-1]);
					}
					else{
						w=-1;
						if(lpos<=0){
							break;
						}
						s[i].r-=(x[rpos]-x[lpos]);
					}
				}
				else{
					if(s[i].b>=a[lpos]){
						s[i].b+=a[lpos];
						lpos--;
						if(lpos<=0){
							break;
						}
						s[i].r-=(x[lpos+1]-x[lpos]);
					}
					else{
						if(rpos>=n+1) break;
						w=1;
						s[i].r-=(x[rpos]-x[lpos]);
					}
				}
			}
			write(s[i].b);
			putchar(' ');
			//cout<<endl;*/
		}
		cout<<endl;
		//cout<<endl;
	}
	return 0;
}
