#include<fstream>
#define int long long
std::ifstream fin("brave.in");
std::ofstream fout("brave.out");
int c,t,n,q,a[500001],x[500001],flag[500001];
void solve(){
	fin >> n >> q;
	for(int i{1};i<=n;++i)fin >> a[i],flag[i]=q;
	for(int i{1};i<=n;++i)fin >> x[i];
	while(q--){
		int b,y;
		long long r;
		fin >> b >> y >> r;
		int ll{0},rr{n},mid{0};
		while(ll<=rr){
			mid = ll + rr >> 1;
			if(y < x[mid]){
				rr = mid - 1;
			}
			else{
				ll = mid + 1;
			}
		}
		
		int ked{0};
		bool face{1};
		for(;;){
			if(ll > n || ll < 1 || flag[ll]==q)break;
			if(face){
				if(x[ll]-y>r)break;
				else if(b >= a[ll])r-=x[ll]-y,b+=a[ll],y=x[ll++],++ked;
				else r-=x[ll]-y,face=0,y=x[ll],flag[ll]=q,ll-=ked+1;
			}
			else{
				if(y-x[ll]>r)break;
				else if(b >= a[ll])r-=y-x[ll],b+=a[ll],y=x[ll--],++ked;
				else r-=y-x[ll],face=1,y=x[ll],flag[ll]=q,ll+=ked+1;
			}
		}
		if(q)fout << b << ' ';
	}
	fout << '\n';
}
signed main(){
	fin >> c >> t;
	while(t--){
		solve();
	}
	fin.close();
	fout.close();
	return 0;
} 
