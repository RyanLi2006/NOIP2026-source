//考号SN-0127 姓名 张博坤 学校西安高新一中沣东中学 
#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL ans;
int a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		ans=9000000000000000000LL;
		cin >> a >> b;
		for(LL j=0;j<=1000000;j++){
			LL x=a+j,y=b+j;
			LL ans1 = x*y;
			LL e;
			if(x>y) swap(x,y);
			while(1){
				if(x==0||y==0){
					e=max(x,y);
					break;
				}
				y=y%x;
				swap(x,y);
			}	
			ans1 =ans1/e;
			if(ans1<ans) ans=ans1;
		}
		cout << ans <<endl;
	}
	
	return 0;
}
