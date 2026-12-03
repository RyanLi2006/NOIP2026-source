#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 1e9+7;
int c,t,n,P,a[5010];
ll ans,SUM;
struct tree{
	int l,r;
	ll sum,laz;
}tr[5010*4];

ll pow(int a,int b){
	ll res = 1;
	for(;b;b>>=1){
		if(b&1)res = res*a%mod;
		a = a*a%mod;
	}
	return res;
}
void pushup(int p){
	tr[p].sum = tr[p*2].sum+tr[p*2+1].sum;
}
void pushdown(int p){
	if(tr[p].laz){
		tr[p*2].sum = tr[p].laz*(tr[p*2].r-tr[p*2].l+1);
		tr[p*2+1].sum = tr[p].laz*(tr[p*2+1].r-tr[p*2+1].l+1);
		tr[p*2].laz = tr[p].laz;
		tr[p*2+1].laz = tr[p].laz;
		tr[p].laz = 0;
	}
}

void build(int p,int l,int r){
	tr[p].l = l,tr[p].r = r;
	if(l == r){
		tr[p].sum = a[l];
		return ;
	}
	int mid = (l+r)>>1;
	build(p*2,l,mid);
	build(p*2+1,mid+1,r);
	pushup(p);
}
void change(int p,int l,int r,int x){
	if(l<=tr[p].l&&tr[p].r<=r){
		tr[p].sum = x*(tr[p].r-tr[p].l+1);
		tr[p].laz = x;
		return ;
	}
	pushdown(p);
	int mid = (tr[p].l+tr[p].r)>>1;
	if(l<=mid)change(p*2,l,mid,x);
	if(mid<r)change(p*2+1,mid+1,r,x);
	pushup(p);
}


int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		SUM = 0;
		ans = 0;
		scanf("%d%d",&n,&P);
		for(int i = 1;i<=n;i++){
			scanf("%d",&a[i]);
			SUM += a[i];
		}
		build(1,1,n);
		/*
		for(int i = 1;i<=n;i++)cout<<tr[i].l<<' '<<tr[i].r<<' '<<tr[i].sum<<endl;
		cout<<endl;
		change(1,2,5,3);
		for(int i = 1;i<=n;i++)cout<<tr[i].l<<' '<<tr[i].r<<' '<<tr[i].sum<<endl;
		*/
		ans = (ans+pow(P,SUM));//%mod;
		ans %= mod;
		for(int i = 1;i<=n;i++){
			for(int l = 1;l<=i;l++){
				for(int r = i;r<=n;r++){
					bool f = 1;
					
					for(int j = l;j<=r;j++){
						if(a[j] != i)f = 0;
					}
					if(f)continue;
					
					
					change(1,l,r,i);
					
					ans = (ans+pow(P,tr[1].sum));
					ans %= mod;
				}
			}
		}
		printf("%lld\n",ans);
		
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
