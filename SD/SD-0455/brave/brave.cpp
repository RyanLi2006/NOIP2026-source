#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
char buf[1<<21],*ssss=buf,*eeee=buf;
int gc(){
	if(ssss==eeee){
		eeee=buf+fread(buf,1,sizeof(buf),stdin);
		ssss=buf;
		if(ssss==eeee) return EOF;
	}
	return *ssss++;
}
void readd(ll& x){
	x=0;
	int c=gc(),f=1;
	if(c==EOF) return;
	while((c!='-')&&(c<'0'||c>'9')){
		c=gc();
		if(c==EOF) return;
	}
	if(c=='-'){
		f=-1;
		c=gc();
	}
	while(c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+c-'0';
		c=gc();
		if(c==EOF){
			x*=f;
			return;
		} 
	}
	x*=f;
}
struct node{
	ll x,a;
};
node s[N];
bool cmp(const node& x,const node& y){
	return x.x<y.x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll c,t,n,q,b,y,k;
	readd(c);
	readd(t);
	while(t--){
		readd(n);
		readd(q);
		for(int i=1;i<=n;i++){
			readd(s[i].a);
		}
		for(int i=1;i<=n;i++){
			readd(s[i].x);
		}
		sort(s+1,s+1+n,cmp);
		while(q--){
			readd(b);//gong
			readd(y);//sit
			readd(k);//time
			bool f=1;
			bitset<N> vis(0);
			ll l=0,r=n,mid,last=-1,llast=-1,now=-1;
			while(l<r){
				mid=(l+r+1)>>1;
				if(s[mid].x<y){
					l=mid;
				}
				else{
					r=mid-1;
				}
			}
			while(k>0){
				if(f){
					l++;
					while(l<=n&&vis[l]) l++;
					llast=last;
					last=now;
					now=l;
					if(now==llast){
						break;
					}
					if(l<=n&&s[l].x-y<=k){
						k-=(s[l].x-y);
						y=s[l].x;
						if(b>=s[l].a){
							vis[l]=1;
							b+=s[l].a;
						}
						else{
							f=0;
						}
					}
					else{
						k=0;
					}
				}
				else{
					l--;
					while(l>=0&&vis[l]) l--;
					llast=last;
					last=now;
					now=l;
					if(now==llast){
						break;
					}
					if(l>=1&&y-s[l].x<=k){
						k-=(y-s[l].x);
						y=s[l].x;
						if(b>=s[l].a){
							vis[l]=1;
							b+=s[l].a;
						}
						else{
							f=1;
						}
					}
					else{
						k=0;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
