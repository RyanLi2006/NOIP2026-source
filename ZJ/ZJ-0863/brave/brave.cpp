#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int n,q;
long long a[N],pre[N],x[N];int L[N],R[N];
int sk[N],tp;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cid,_;cin>>cid>>_;
	while(_--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
			pre[i] = pre[i-1]+a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>x[i];
		}
		tp = 0;
		sk[++tp] = 1;
		for(int i = 2;i<=n;i++){
			while(tp&&a[sk[tp]]<a[i]*2)tp--;
			if(tp)L[i] = sk[tp];
			else L[i] = 0;
			sk[++tp] = i;
		}
		R[n] = n+1;tp = 0;sk[++tp] = n;
		for(int i = n-1;i>=1;i--){
			while(tp&&a[sk[tp]]<a[i]*2)tp--;
			if(tp)R[i] = sk[tp];
			else R[i] = n+1;
			sk[++tp] = i;
		}
		while(q--){
			long long b,y,tim;
			cin>>b>>y>>tim;
			int opt = 1;
			int w = lower_bound(x+1,x+1+n,y)-x;
			tim-=x[w]-y;
			if(tim<0||w>n){
				cout<<b;
				if(q>=1)cout<<" ";
				continue;
			}
			int tl = w-1,tr = w;
			int ok = 0,fst = 1;
			while(tim>=0){
				if(opt==1){
					if(b<a[tr]||tr>n){
						if(!fst)break;
					}
					fst = 0;
					while(b>=a[tr]){
						int nr = R[tr];
						int gt = min(nr,n);
						if(tim>=x[gt]-x[tr]){
							tim-=x[gt]-x[tr];b+=pre[nr-1]-pre[tr-1];
						}
						else{
							int ed = upper_bound(x+1,x+1+n,x[tr]+tim)-x-1;
							b+=pre[ed]-pre[tr-1];
							ok=1;break;
						}
						if(nr>n){
							ok = 1;break;
						}
						tr = nr;
					}
					if(ok)break;
//					cout<<tr<<" "<<tim<<"\n";
					tim-=x[tr]-x[tl];
					if(tim<0)break;
					opt^=1;
				}
				else{
					if(b<a[tl]||tl<=0){
						break;
					}
					while(b>=a[tl]){
						int nl = L[tl];
						int gt = max(nl,1);
						if(tim>=x[tl]-x[gt]){
							tim-=x[tl]-x[gt];b+=pre[tl]-pre[nl];
						}
						else{
							int ed = lower_bound(x+1,x+1+n,x[tl]-tim)-x;
							b+=pre[tl]-pre[ed-1];
							ok=1;break;
						}
						if(nl<1){
							ok = 1;break;
						}
						tl = nl;
					}
					if(ok)break;
//					cout<<tl<<" "<<tim<<"\n";/
					tim-=x[tr]-x[tl];
					if(tim<0)break;
					opt^=1;
				}
			}
			cout<<b;
			if(q>=1)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
