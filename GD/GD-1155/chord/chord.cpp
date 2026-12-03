#\
i\
n\
c\
l\
u\
d\
e\
 \
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define int long long
using namespace std;

const int DTL=2e18;
int c,T,a,b;

signed main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord3.in","r",stdin);
//	freopen("chord3.out","w",stdout);
	cin>>c>>T;
	for(int iiii=1;iiii<=T;iiii++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int mul=b-a;
		vector<int>cus;
		cus.push_back(1);
		for(int i=1;i*i<=mul;i++){
			if(mul%i==0){
				cus.push_back(i);
				if(mul/i!=i){
					cus.push_back(mul/i);
				}
			}
		}
		int ans=DTL;
		for(int i=0;i<cus.size();i++){
			int g=cus[i];
			int x=g-(a%g);
			if(a%g==0)x=0;
			if((__int128)(a+x)/__gcd(a+x,b+x)*(b+x)>(__int128)ans)continue;
			ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		}
		cout<<ans<<"\n";
	}
	akioi;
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
*/
