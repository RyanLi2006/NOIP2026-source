#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005];
int x[500005];
int b[500005];
int y[500005];
int r[500005];
map<int,int>xs;
set<int>k;
bool AA,BB,CC,DD;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//freopen("brave.log","w",stderr);
	ios::sync_with_stdio(0);
	cin.tie(0);
	clog.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(1<=c<=2) AA=1;
	if(3<=c<=3) BB=1;
	if(4<=c<=6) AA=1;
	if(10<=c<=12) BB=1;
	if(15<=c<=17) CC=1;
	if(18<=c<=19) DD=1;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		xs.clear();
		for(int i=1;i<=n;i++){
			xs[x[i]]=i;
		}
		for(int i=1;i<=q;i++){
			k.clear();	
			int yy=y[i];
			int bb=b[i];
			int d=1;
			int rr=r[i];
			if(yy>x[n]){
				cout<<bb;
				if(i!=q) cout<<' ';
				cout.flush();
				continue;
			}
			int p=lower_bound(x+1,x+1+n,yy)-x-1+1;
			rr-=x[p]-yy;
			if(rr<0){
				cout<<bb;
				if(i!=q) cout<<' ';
				cout.flush();
				continue;
			}
			//clog<<"p rr "<<p<<' '<<rr<<endl;
			int lllb=-3,llb=-2,lb=-1;
			while(1){
				if(k.find(p)==k.end()){
					if(bb>=a[p]){
						bb+=a[p];
						k.insert(p);
						//clog<<"K: "<<p<<endl;
					}else{
						d=-d;
					}
					//clog<<"bb,lb,llb,lllb,d  "<<bb<<' '<<lb<<' '<<llb<<' '<<lllb<<' '<<d<<endl;
					if(bb==lllb) break;
					lllb=llb;
					llb=lb;
					lb=bb;
				}
				if(d==1){
					if(p+d>n) break;
					rr-=x[p+d]-x[p];
					p++;
				}else{
					if(p+d<1) break;
					rr-=x[p]-x[p+d];
					p--;
				}
				//clog<<"rr,p  "<<rr<<' '<<p<<endl;
				if(rr<0) break;
			}
			/*for(int j=1;j<=rr;j++){
				yy+=d;
				if(xs.find(yy)!=xs.end()&&k.find(xs[yy])==k.end()){
					if(bb>=a[xs[yy]]){
						bb+=a[xs[yy]];
						k.insert(xs[yy]);
					}else d=-d;
				}
			}*/
			cout<<bb;
			if(i!=q) cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}
