#include<bits/stdc++.h>
using ll=long long;
using namespace std;

int C,T;
ll n,q,a[500005],x[500005],b[500005],y[500005],r[500005];

void read(){
	cin >> n >> q;
	for(int i=1;i<=n;++i) cin >> a[i];
	for(int i=1;i<=n;++i) cin >> x[i];
	for(int i=1;i<=q;++i) cin >> b[i] >> y[i] >> r[i];	
}
void De_read(){
	
}

ll pre[500005];
void work_pre(){
	for(int i=1;i<=n;++i) pre[i]=pre[i-1]+a[i];
}
void De_pre(){
	cout << "\n" << "The pre :" << "\n";
	for(int i=1;i<=n;++i) cout << pre[i] << " ";
	cout << "\n";
}

ll ans[500005],bi,pt,pi_l,pi_r,dt=1,ti;
void work_1(){
	for(int qi=1;qi<=q;++qi){
		pt=y[qi];
		ans[qi]=b[qi];
		dt=1;
		ti=r[qi];
		pi_r=lower_bound(x+1,x+1+n,pt)-x;
		pi_l=pi_r-1;
		
		while(ti >= 0){
			if(a[pi_r] > ans[qi] && a[pi_l] > ans[qi]) break;
			if(dt == 1 && (pt >= x[n] || pi_r > n)) break;
			if(dt == -1 && (pt <= x[1] || pi_l < 1)) break;
		
			ti-=(x[(dt == 1 ? pi_r:pi_l)] - pt)*dt;
			pt=x[(dt == 1 ? pi_r:pi_l)];
			if(ti < 0) break;
		
			if(ans[qi] >= a[(dt == 1 ? pi_r:pi_l)]){
				ans[qi]+=a[(dt == 1 ? pi_r:pi_l)];
				if(dt == 1){
					pi_r++;
				}else{
					pi_l--;
				}
			}else{
				dt*=(-1);
			}
		}
	}
	
}

void write(){
	for(int i=1;i<=q;++i){
		cout << ans[i] << " ";
	}
	cout << "\n";
	return;
}

void work_main(){
	cin >> C >> T;
	
	while(T--){
		read();//De_read();
		work_pre();//De_pre();
		
		//if(C == 1){
			work_1();
		//}
		
		write();
	}
	
	
} 

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	work_main();
	
	return 0; 
}
