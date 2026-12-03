#include<bits/stdc++.h>
using namespace std;
char buf[1<<21],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
typedef long long ll;
template<typename _TP>
void read(_TP &x){
	x=0;
	bool f=0;char ch=gc();
	while(!isdigit(ch)){
		if(ch=='-') f=1;
		ch=gc();
	}
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=gc();
	x=f?-x:x;
}
const int N=5e5+5;
int c,t,n,q;
ll w[N],x[N],dis[N];
struct ask{
	ll y,b,r;
}a[N];
int find(ll xx){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]>=xx) r=mid;
		else l=mid+1;
	}
	return l;
}
void sol(ll pos,ll att,ll t){
	int p=find(pos);
	int l=p-1,r=p;bool fl=0;
	//t-=x[r]-pos,pos=x[r];
	//cout<<l<<" "<<r<<"\n";
	while(t>=0&&((!fl&&r<=n)||(fl&&l>=1))){
		if(!fl){
			if(t<x[r]-pos) break;
			while(r<=n&&t>=x[r]-pos){
				//cout<<t<<" "<<pos<<" "<<r<<" "<<w[r]<<"\n";
				t-=x[r]-pos,pos=x[r];
				if(att>=w[r]) att+=w[r],r++;
				else break;
			}
			if(r==n+1) break;
			//cout<<t<<" "<<pos<<" "<<x[l]<<endl;
			t-=pos-x[l];if(t<0||w[l]>att) break;
			pos=x[l];fl^=1;
		}
		else{
			//cout<<pos<<" "<<x[l]<<"\n";
			if(t<pos-x[l]) break;
			while(l>=1&&t>=pos-x[l]){
				t-=pos-x[l],pos=x[l];
				if(att>=w[l]) att+=w[l],l--;
				else break;
			}
			if(l==0) break;
			t-=x[r]-pos;if(t<0||w[r]>att) break;
			pos=x[r],fl^=1;
		}
		//cout<<att<<" "<<l<<" "<<r<<" "<<t<<"\n";
	}
	cout<<att<<" ";
}
bool f=0;
void init(){
	read(n),read(q);
	for(int i=1;i<=n;i++) read(w[i]);
	for(int i=1;i<=n;i++) read(x[i]); 
	x[n+1]=1e18;w[n+1]=0;
	for(int i=1;i<=q;i++){
		read(a[i].b),read(a[i].y),read(a[i].r);
		if(a[i].y>x[1]) f=1;
	}
}
bool cmp(ask a,ask b){
	return a.b<b.b;
}
ll val[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(t);
	while(t--){
		init();
		if(!f){
			sort(a+1,a+q+1,cmp);
			int j=1;val[0]=0;
			for(int i=1;i<=n;i++) val[i]=val[i-1]+w[i];
			for(int i=1;i<=q;i++){
				for(;j<=n&&a[i].b>=w[j];j++);
				if(x[j]-a[i].y>a[i].r){
					int l=1,r=j;
					while(l<r){
						int mid=(l+r+1)>>1;
						if(x[mid]-a[i].y>a[i].r) l=mid;
						else r=mid-1;
					}
					cout<<val[l-1]<<" ";
				}
				else cout<<val[j]<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int i=1;i<=q;i++){
			sol(a[i].y,a[i].b,a[i].r);
		}
		cout<<"\n";
	}
}
