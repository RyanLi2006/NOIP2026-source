//西安高新第一中学 王岚清 SN-0068
//48
//60
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
int n,q;
ll a[500005],x[500005];
ll b,y,r;
ll arr[500005],d[500005];
struct qu{
	ll b,y,r,idx,ans;
}pla[500005];
bool cmp(qu xx,qu yy){
	return xx.b<yy.b;
}
bool cmp2(qu xx,qu yy){
	return xx.idx<yy.idx;
}
void solveB(ll &b,ll pos,ll y,ll r,int fx){//pos位置的怪已经被击败 ,已被计算 
	if(fx==1){
		int far=upper_bound(x+1,x+1+n,y+r)-x;
		far--;
		b+=arr[far]-arr[pos];
	}else{
		int far=lower_bound(x+1,x+1+n,y-r)-x;
		b+=arr[pos-1]-arr[far-1];
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			arr[i]=arr[i-1]+a[i];
			d[i]=a[i]-arr[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int qid=0;
		while(q--){
			cin>>b>>y>>r;
			if(c!=3&&(c>=1&&c<=9)){
				int fro=upper_bound(x+1,x+1+n,y)-x;
				int beh=fro-1;
				int fx=1;
				while(1){
					if(fx==1){
						if(fro>n)break;
						if(x[fro]-y<=r){
							r-=x[fro]-y;
							y=x[fro];
							if(b>=a[fro]){
								b+=a[fro];
								fro++;
							}else{
								if(b<a[beh])break;
								fx=-1;
							}
						}else{
							break;
						}
					}else{
						if(beh<1)break;
						if(y-x[beh]<=r){
							r-=y-x[beh];
							y=x[beh];
							if(b>=a[beh]){
								b+=a[beh];
								beh--;
							}else{
								if(b<a[fro])break;
								fx=1;
							}
						}else{
							break;
						}
					}
				}
				cout<<b;
				if(q!=0)cout<<' ';
				continue;
			}
			if(c>=15&&c<=17){
				pla[++qid]={b,y,r,qid,0};
				continue;
			}
			if((c>=10&&c<=12)||c==3){
				int fro=upper_bound(x+1,x+1+n,y)-x;
				int beh=fro-1;
				int fx=1;
				while(1){
					if(fx==1){
						if(fro>n)break;
						if(x[fro]-y<=r){
							r-=x[fro]-y;
							y=x[fro];
							if(b>=a[fro]){
								b+=a[fro];
								fro++;
								if(b>=30){
									solveB(b,fro-1,y,r,1);
									break;
								}
							}else{
								if(b<a[beh])break;
								fx=-1;
							}
						}else{
							break;
						}
					}else{
						if(beh<1)break;
						if(y-x[beh]<=r){
							r-=y-x[beh];
							y=x[beh];
							if(b>=a[beh]){
								b+=a[beh];
								beh--;
								if(b>=30){
									solveB(b,beh+1,y,r,-1);
									break;
								}
							}else{
								if(b<a[fro])break;
								fx=1;
							}
						}else{
							break;
						}
					}
				}
				cout<<b;
				if(q!=0)cout<<' ';
				continue;
			}
		}
		if(c>=15&&c<=17){
			sort(pla+1,pla+1+qid,cmp);
			int done=0;
			for(int i=1;i<=n;i++){
				int l=1,r=qid;
				while(l<r){
					int mid=(l+r+1)/2;
					if(pla[mid].b>=d[i]){
						r=mid-1;
					}else{
						l=mid;
					}
				}
				for(int j=done+1;j<=l;j++){
					pla[j].ans=i;//到i这里被击败 
				}
				done=max(done,l);
			}
			for(int i=done+1;i<=n;i++){
				pla[i].ans=n+1;//假设到n+1这里被击败 
			}
			sort(pla+1,pla+1+qid,cmp2);
			for(int i=1;i<=qid;i++){
				int far=upper_bound(x+1,x+1+n,pla[i].y+pla[i].r)-x;
				far--;
				if(far>=pla[i].ans){
					cout<<arr[pla[i].ans-1]+pla[i].b;
					if(i!=qid)cout<<' ';
				}else{
					cout<<arr[far]+pla[i].b;
					if(i!=qid)cout<<' ';
				}
			}
			cout<<'\n';
			continue;
		}
		cout<<'\n';
	}
	return 0;
}
