#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int C,T;
struct monster{
	long long a,x;
}mon[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>C>>T;
	int n,q;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mon[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mon[i].x;
		}
		while(q--){
			long long po,loca,limi;
			long long ti=0;
			long long le_mon,ri_mon;//xiabiao
			cin>>po>>loca>>limi;

			if(loca>mon[n].x){
				cout<<po<<" ";
				continue;
			}
			long long l=1,r=n,mid;
			while(l<r){
				mid=(l+r)>>1;
				if(mon[mid].x<loca){
					l=mid+1;
				}
				else{
					r=mid;
				}
			}
			ri_mon=l;
			le_mon=ri_mon-1;
			//cout<<le_mon<<" "<<ri_mon<<"------";

			bool dir=1;//0left 1right
			long long tar;
			bool fail=0;
			while(true){
				if(dir) tar=ri_mon;
				else tar=le_mon;
				if(tar>n||tar<1) break;
				ti+=abs(loca-mon[tar].x);
				if(ti>limi) break;
				loca=mon[tar].x;
				if(po>=mon[tar].a){//defeat
					po+=mon[tar].a;
					fail=0;
					if(dir) ri_mon++;
					else le_mon--;
				}
				else{
					if(fail) break;
					fail=1;
					dir=!dir;
				}
			}
			cout<<po<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
