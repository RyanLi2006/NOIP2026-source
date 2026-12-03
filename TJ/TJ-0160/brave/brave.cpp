#include <bits/stdc++.h>
using namespace std;
const int N=600005;
int c,t;
int n,q;
long long a[N],x[N];
long long b[N],y[N];
long long r[N];
map<long long,long long> e;
set<long long> s,de;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

	cin>>c>>t;
	while(t--)
	{
	cin>>n>>q;
	long long dx=10000,px=-10000;

	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		dx=min(dx,x[i]);
		px=max(px,x[i]);
	}
	dx=1-dx; //坐标偏移距离，(xi)min --> 1;
	px+=dx; //最远怪的坐标
	for(int j=1;j<=q;j++){
		cin>>b[j]>>y[j]>>r[j];
		y[j]+=dx;
	}
	for(int i=1;i<=n;i++){
		x[i]+=dx;
		e[x[i]]=a[i];
	}
	
	for(int j=1;j<=q;j++){ //第j次挑战
		long long yj=y[j],bj=b[j],rj=r[j]; // 坐标 攻击力 剩余时间
		if(yj>px){ //出生在最最右端
			cout<<bj<<" ";
			continue;
		}
		int d=1; //方向
		while(rj){
			yj+=d;
			if(yj<1 || yj>px) break;
			if(e.count(yj) && !de.count(yj)){ // 坐标上有怪 
                if(bj>=e[yj]){
                	bj+=e[yj];
                	de.insert(yj);
                	rj--;
                	continue;
				}else{
					d=-d;
					rj--;
					if(s.count(yj)){
						break;
					}else{
						s.insert(yj);
					}
					continue;
				}
			}
			rj--;
		}
		cout<<bj<<" ";
		de.clear();
		s.clear();
	}
	cout<<endl;

	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(b,0,sizeof(b));
	memset(y,0,sizeof(y));
	memset(r,0,sizeof(r));
	e.clear();
	s.clear();
	de.clear();
	}
    return 0;
}
