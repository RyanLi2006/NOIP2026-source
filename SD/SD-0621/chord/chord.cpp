#include<bits/stdc++.h>
using namespace std;
#define int long long

const int inf=1e18+10;
int c,T,a,b,x=inf;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while (T--){
		x=inf;
		cin>>a>>b;
		if (b>a) swap(a,b);//a大 
		if (a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if (a<=1000){
			bool ok=true;
			for (int i=1;i<=a;i++){
				if ((a+i)%(b+i)==0)
				cout<<a+i<<"\n";
				ok=false;
				break;
			}
			if (ok) cout<<a*b;
			continue;
		}
		int l=0,r=inf,mid;
		//找最小的符合条件的x 
		while(l<=r){
			mid=(l+r)/2;
			if ((a+mid) % (b+mid) < (a-b)){//x小了 
				x=mid;
				l=mid+1;
			}
			else if ((a+mid) % (b+mid) == (a-b)){
				r=mid-1;
			}
		}
		if (x==inf){
			cout<<a*b<<"\n";
			continue;
		}
		for (int i=1;i<x;i++){
			if ((a+i)%(b+i) == 0){
				x=i;
				break;
			}
		}
		cout<<a+x<<"\n";
	}
	
	return 0;
} 
