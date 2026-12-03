#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+10;
int id,ts,n,q;
int x[N],a[N];
pair<int,int> rem[N];
LL res,t;
int v,f;
int bl,br;
bool st[N];

int find(int op,int now){
	int l=1,r=n,mid;
	if(op==1){
		while(l<r){
			mid=(l+r)/2;
			if(x[mid]>now) r=mid;
			else l=mid+1;
		}
		if(x[l]>=now) return l;
		else return n+1;
	}
	else{
		while(l<r){
			mid=(l+r+1)/2;
			if(x[mid]<now) l=mid;
			else r=mid-1;
		}
		if(x[l]<=now) return l;
		else return 0;
	}
}

void subA(){
	f=1,bl=-1,br=n+1;
	while(t>0){
		
		if((v>=x[n]&&f==1)||(v<=x[1]&&f==-1)){
			printf("%lld",res);
			if(q) printf(" ");
			return;
		}
		int to=find(f,v);
		
		LL d=abs((LL)x[to]-(LL)v);
		if(d>t) break;
		v=x[to];
		
		pair<int,int> tmp={ts,q};
		if(a[to]<=res||rem[to]==tmp){
			res+=a[to]*(rem[to]==tmp? 0:1);
			rem[to]={ts,q};
		}
		else{
			if(f==1){
				if(br==to) break;
				br=to;
			}
			else{
				if(bl==to) break;
				bl=to;
			}
			f=-f;
		}
		t-=d;
	}
	printf("%lld",res);
	if(q) printf(" ");
	return;
}

void subC(){
	for(int i=1;i<=n;i++){
		if(x[i]-v>t) break;
		if(a[i]>res) break;
		res+=a[i];
	}
	printf("%lld",res);
	if(q) printf(" ");
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&id,&ts);
	for(int i=0;i<N;i++) rem[i]={-1,-1};
	while(ts--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			scanf("%lld%d%lld",&res,&v,&t);
			
			if(id>=15&&id<=17) subC();
			else if(t<=1000||id<=3) subA();
		}
		puts("");
	}
	
	return 0;
}
