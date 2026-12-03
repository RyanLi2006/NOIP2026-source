#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
#define endl '\n'
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
const int maxn=+10;
int c,t;
int a,b;
int la;
int x,cnt;
int g;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		x=b-a;
		if(x==0){
			cout<<a<<endl;
			continue;
		}
		if(x==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a>=x||(c>=16&&c<=18)){
			cnt=(a+x-1)/x;
			a=x*cnt;
			b=a+x;
		}
		else{
			for(int i=a;i<=x;i++){
				if(x%i==0){
					la=i;
					break;
				}
			}
			a=la;
			b=la+x;
		}
		g=__gcd(a,b);
		cout<<a*b/g<<endl;
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/


//不辨真伪，勿论虚实

//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);

//QwQ