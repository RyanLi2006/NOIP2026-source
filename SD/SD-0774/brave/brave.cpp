#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
typedef pair<int,int> pii;
const int _MAXn=5e5+100;
const int _MAXnp=25;

int n,m;
i64 val[_MAXn],pos[_MAXn];
i64 sum[_MAXn];
i64 lmax[_MAXnp][_MAXn],rmax[_MAXnp][_MAXn];
int lb[_MAXn];

void Setup(){
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			lmax[i][j]=max(lmax[i-1][j],lmax[i-1][j+(1<<i-1)]);
			rmax[i][j]=max(rmax[i-1][j],rmax[i-1][j+(1<<i-1)]);
		}
	}
	lb[1]=0;
	for(int i=2;i<=n;i++)lb[i]=lb[i/2]+1;
}
i64 lquery(int l,int r){
	int len=r-l+1;
	return max(lmax[lb[len]][l],lmax[lb[len]][r-(1<<lb[len])+1]);
}
i64 rquery(int l,int r){
	int len=r-l+1;
	return max(rmax[lb[len]][l],rmax[lb[len]][r-(1<<lb[len])+1]);
}

int lext(i64 atk,int pos){
	int l=1,r=pos;
	while(l<=r){
		int mid=(l+r)/2;
		if(atk+sum[pos]<lquery(mid,pos))l=mid+1;
		else r=mid-1;
	}
	return r;
}
int rext(i64 atk,int pos){
	int l=pos,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(atk-sum[pos-1]<rquery(pos,mid))r=mid-1;
		else l=mid+1;
	}
	return l;
}

i64 query(i64 atk,i64 stp,i64 tlim){
	int rpoi=lower_bound(pos+1,pos+n+1,stp)-pos;
	int lpoi=rpoi-1;
	if(tlim<pos[rpoi]-stp)return atk;
	tlim-=pos[rpoi]-stp;
	bool stat=1;//left/right
	int flg=false;
	while(true){
//		printf("(%d,%d,%d,t=%d)\n",lpoi,rpoi,stat,tlim);
		if(stat){
			int tmp=rext(atk+sum[rpoi-1]-sum[lpoi],rpoi);
			if(tlim<pos[tmp]-pos[rpoi]){
				rpoi=upper_bound(pos+1,pos+n+1,tlim+pos[rpoi])-pos;
				break;
			}
			tlim-=pos[tmp]-pos[rpoi];
			if(flg&&rpoi==tmp)break;
			rpoi=tmp;
		}else{
			int tmp=lext(atk+sum[rpoi-1]-sum[lpoi],lpoi);
			if(tlim<pos[lpoi]-pos[tmp]){
				lpoi=lower_bound(pos+1,pos+n+1,pos[lpoi]-tlim)-pos-1;
				break;
			}
			tlim-=pos[lpoi]-pos[tmp];
			if(flg&&lpoi==tmp)break;
			lpoi=tmp;
		}
		stat^=1;
		flg=true;
		tlim-=pos[rpoi]-pos[lpoi];
		if(tlim<0)break;
	}
//	printf("(%d,%d,%d,t=%d)\n",lpoi,rpoi,stat,tlim);
	return atk+sum[rpoi-1]-sum[lpoi];
}

i64 v1,v2,v3;
void Solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld",&val[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&pos[i]);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+val[i];
		lmax[0][i]=val[i]+sum[i];
		rmax[0][i]=val[i]-sum[i-1];
	}
	Setup();
	pos[0]=-0x3f3f3f3f3f3f3f3f;
	pos[n+1]=0x3f3f3f3f3f3f3f3f;
	vector<i64> ans;
	for(int i=1;i<=m;i++){
		scanf("%lld%lld%lld",&v1,&v2,&v3);
		ans.push_back(query(v1,v2,v3));
//		printf("%lld\n",query(v1,v2,v3));
	}
	for(auto i:ans)printf("%lld ",i);
	printf("\n");
}

int cid,T;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&cid,&T);
	while(T--){
		Solve();
	}
	return 0;
}

/*
right:
	atk+sum[i-1]-sum[stp-1]<val[i]
	atk-sum[stp-1]<val[i]-sum[i-1] = rmax[i]
left:
	atk+sum[stp]-sum[i]<val[i]
	atk+sum[stp]<val[i]+sum[i] = lmax[i]
*/
