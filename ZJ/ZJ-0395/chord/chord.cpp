/*
我要进迷惑行为大赏
关注luogu Shirasu_Azusa_ 谢谢喵
T1 不一定对
T2 都不会
高一了还是这么菜
只能名正言顺 AFO 了
希望自己以后 whk 能 RP++ 
bye
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 10005;

int tst, t, a, b;
int pri[10005], cnt = 1;
int np[N];

void init(){
	pri[1] = 1;
	for(int i = 2; i < N-5; i++){
		if(np[i])continue;
		pri[++cnt] = i;
		for(int j = i+i; j < N-5; j += i)np[j] = 1;
	}
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	init();
//	cout<<cnt<<endl;
	cin>>tst>>t;
	while(t--){
		cin>>a>>b;
		if(a > b)swap(a, b);
		int g = __gcd(a, b);
		a /= g, b /= g;
		if(a == b){cout<<a*g<<endl;continue;}
		if(a == 1){cout<<b*g<<endl;continue;}
		if(b-a == 1){cout<<1ll*a*b*g<<endl;continue;}
		
		int c = b-a, sum = 0, ans;
		if(c > a){
			ans = c;
			for(int i = 1; i <= cnt; i++){
				if(pri[i] > c)break;
				if(c%pri[i] == 0 && a<c/pri[i])ans = min(ans, c/pri[i]-a);
			}
		}else{
			for(int i = 1; ; i++){
				sum += c;
				if(sum >= a)break;
			}
			ans = sum-a;
		}
//		
		int ey = (ans+b)*g, ex = (a+ans)*g;
		int eg = __gcd(ey, ex);
		cout<<ey/eg*ex<<endl;
//		cout<<ey<<endl;
//		cout<<ex<<" "<<ey<<" "<<eg<<" "<<ans<<endl;
	}
	return 0;
}

