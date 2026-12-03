#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
template<typename T>
void read(T &x){
	char ch=getchar();x=0;bool fg=0;
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') fg=1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+ch-48,ch=getchar();
	x=(fg?-x:x);
	return ;
}
const ll inf=1e16;
ll n,m,k,z,x,s,y,t;
struct mons{
	ll a,x;
}a[500005];
struct chal{
	ll a,x,ti;
	int id;
}b[500005];
ll ans[500005];
bool fg,can;
int le,ri;
ll sum;
ll pos,ft,tm;
bool cmp(chal a,chal b){return a.x<b.x;}
int get(ll pos){
	int l=1,r=n,mid,o=n;
	while(l<=r){
		mid=(l+r)/2;
		if(a[mid].x>=pos){
			o=mid;
			if(r==mid) break;
			r=mid;
		}
		else l=mid+1;
	}
	return o;
}
void walk(){
	if(fg==1){
		if(tm>=a[ri].x-pos){
			if(a[ri].a<=ft){
				can=1,ft+=a[ri].a,tm-=(a[ri].x-pos),pos=a[ri].x;
				ri++;
			}
			else{
				tm-=a[ri].x-pos;
				pos=a[ri].x;
				fg=0;
				if(tm>=pos-a[le].x){
					if(a[le].a<=ft){
						can=1,ft+=a[le].a,tm-=(pos-a[le].x),pos=a[le].x;
						le--;
					}
				}
			}
		}
	}
	else{
		if(tm>=pos-a[le].x){
			if(a[le].a<=ft){
				can=1,ft+=a[le].a,tm-=(pos-a[le].x),pos=a[le].x;
				le--;
			}
			else{
				tm-=pos-a[le].x;
				pos=a[le].x;
				fg=1;
				if(tm>=a[ri].x-pos){
					if(a[ri].a<=ft){
						can=1,ft+=a[ri].a,tm-=(a[ri].x-pos),pos=a[ri].x;
						ri++;
					}
				}
			}
		}
	}
	return ;
}
void work(int tid){
	read(n),read(m);
	for(int i=1;i<=n;i++) read(a[i].a);
	for(int i=1;i<=n;i++) read(a[i].x);
	n++;
	a[0].x=-inf;a[n].x=inf;
	for(int i=1;i<=m;i++){
		b[i].id=i;
		read(b[i].a),read(b[i].x),read(b[i].ti);
	}
	sort(b+1,b+m+1,cmp);
	for(int i=1;i<=m;i++){
		ri=get(b[i].x);le=ri-1;
		pos=b[i].x,ft=b[i].a,tm=b[i].ti;
		fg=1;can=0;
		walk();
		while(can){
			can=0;
			walk();
		}
		ans[b[i].id]=ft;
	}
	for(int i=1;i<=m;i++){
		printf("%lld",ans[i]);
		if(i<m) printf(" ");
	}
	printf("\n");
	return ;
}
int main(){
	//brave
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int tid,tz;
	int cnt=0;
	read(tid),read(tz);
	while(tz--) work(++cnt);
	return 0;
}