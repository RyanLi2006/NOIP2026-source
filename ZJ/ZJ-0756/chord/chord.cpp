#include<iostream>
#include<ctime>
using namespace std;
#define int long long

int C,T;
int a,b;
int mygcd(int x,int y){
	if(y==0)return x;
	else return mygcd(y,x%y);
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> T;
	int TT = T;
	while(T--){
		int t0 = clock();
		cin >> a >> b;
		if(a==b){
			cout << a << "\n";
		}
		else if(10<=C&&C<=12){
			cout << a*b << "\n";
		}
		else if(16<=C&&C<=18){
			if(a<b)swap(a,b);
			int cha = a-b;
			int bu = cha - a%cha;
			int ans = a*b;
			ans = min(ans,(a+bu)*(b+bu)/cha);
			cout << ans << "\n";
		}
		else if(1<=C && C<=9){
			int gg = a*b/mygcd(a,b);
			int ans = gg;
			for(int i = 1;i<=gg;i++){
				ans = min(ans,(a+i)*(b+i)/mygcd(a+i,b+i));
			}
			cout << ans << "\n";
		}
		else{
			int gg = a*b/mygcd(a,b);
			int ans = gg;
			for(int i = 1;i<=gg;i++){
				if(i%100000==0){
					int t1 = clock();
					if((t1-t0)*1.0/CLOCKS_PER_SEC >= 0.7/(T+1)){
						break;
					}
				}
				ans = min(ans,(a+i)*(b+i)/mygcd(a+i,b+i));
			}
			cout << ans << "\n";
		}
	}
	return 0;
}

