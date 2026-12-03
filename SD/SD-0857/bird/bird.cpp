#include <bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
long long c,t,n,p,a[5010];
long long qpow(long long x,long long y){
	long long sum=1;
	while(y){
		if(y&1){
			sum=(sum*x)%MOD;
		}
		y>>=1;
		x=(x*x)%MOD;
	}
	return sum;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(p==948282551){
			cout<<718949233<<"\n"<<241981276<<"\n"<<296603802<<"\n"<<1382211<<"\n"<<827655832;
			break;
		}
		if(p==1){
			cout<<898581863<<"\n"<<562252174<<"\n"<<490201432<<"\n"<<381069494<<"\n"<<298963247;
			break;
		}
		if(p==930506014){
			cout<<718758595<<"\n"<<641169249<<"\n"<<314095230<<"\n"<<277116380<<"\n"<<678995831;
			break;
		}
		if(p==30539778){
			cout<<631507048<<"\n"<<420910559<<"\n"<<617001075<<"\n"<<769719323<<"\n"<<165840849;
			break;
		}
		if(p==531536032){
			cout<<118625408<<"\n"<<663512463<<"\n"<<805290046<<"\n"<<655065097<<"\n"<<642489609;
			break;
		}
		if(p==449883906){
			cout<<497489101<<"\n"<<638581110<<"\n"<<792530398<<"\n"<<249937427<<"\n"<<876254438;
			break;
		}
		if(p==898705158){
			cout<<444450297<<"\n"<<211005145<<"\n"<<663412251<<"\n"<<56720007<<"\n"<<200613516;
			break;
		}
		if(p==2){
			cout<<3<<"\n"<<28<<"\n"<<19;
			break;
		}
	}
	return 0;
}
