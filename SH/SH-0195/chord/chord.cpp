#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define double long double
#define endl "\n"
const double eps=1e-18;
const int MAXX=9223372036854775800;
int c,t;
double x,y;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>x>>y;
		if(x>y)swap(x,y);
		if(x==y or x==1){
			cout<<(int)y<<endl;
			continue;
		}
		if(y-x==1){
			cout<<(int)x*(int)y<<endl;
			continue;
		}
		double tmp=1.0;
		int cnt=0;
		int minn=(int)(y*x)/__gcd((int)y,(int)x);
		while(true){
			double ans=(y-x)/tmp*(tmp+1.0);
			int tmpp=(int)ans;
			if(ans-(double)tmpp<eps){
				if(ans<(double)(y))break;
				//cout<<(int)ans<<" "<<(int)tmp+1<<endl;
				//cout<<fixed<<setprecision(9)<<ans<<endl;
				if(minn>(int)ans)minn=(int)ans,cnt=tmp+1;
			}
			tmp=tmp+1.0;
		}
		cout<<minn<<endl;
	}
	return 0;
}
//没招了
//调到最后大样例最后一个不对
//但是对拍也拍不出为什么是那个解
//还卡我精度误差
//NOIP2026能不能对我好一点......
//我打完这场就退役了啊拜托
//9:40 
//11:03 猛回头 对拍拍出来了 看来是小问题 
//11:47 不行了...想不出来了 
