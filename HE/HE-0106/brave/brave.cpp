#include<bits/stdc++.h>
#define int long long 
using namespace std;
#define lep(i,a,b) for(int i = a,ed##i = b;i <= ed##i; ++i)
#define rep(i,a,b) for(int i = a,ed##i = b;i >= ed##i; --i)
int rd(){
	int res = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){res=res*10+ch-'0';ch=getchar();}	
	return res * f;
}
const int N = 5e5 + 7;
int X[N],a[N],n,q,sum[N];
bool out = false;
void sol(){
	n = rd(),q = rd();
	lep(i,1,n) a[i] = rd(),sum[i] = sum[i-1] + a[i];
	lep(i,1,n) X[i] = rd();
//	if(out ){
//		lep(i,1,n) cerr << a[i] << ' ';
//		cerr << '\n';
//		lep(i,1,n) cerr << X[i] << ' ';
//		cerr << '\n';
//	}
	X[0] = 1e18,X[n+1] = 1e18;
	while(q--){
		int b = rd(),y = rd(),r = rd();
		if(out) cerr << b << ' ' << y << ' ' << r << '\n';
		int R = upper_bound(X + 1,X + n + 1,y) - X;	
		int L = R - 1,now = 1,curb = b,npos = y;
		if(out) cerr << L << ' ' << R << '\n';
		int precurb = curb,cnt = 0;
		while(r >= 0 && (L >= 1 || R <= n)){
//			if(out)cerr << "Npos " << now << ' ' << L << " " << R << ' ' << curb << ' ' << "R " << r << '\n';
			if(curb == precurb) cnt++;
			else precurb = curb,cnt = 0;
			if(cnt >= 5) break;
			if(now) {
//				if(out)cerr << "Nowwq "<< curb << ' ' << a[R] << ' ' << X[R] << ' ' << npos << '\n';
				if(curb >= a[R] && X[R] - npos <= r){ curb += a[R];++R;}
				else now = 0;
				r -= X[R] - npos; 
				npos = X[R];
			}else{
//				if(out)cerr << "Nowwl "<< curb << ' ' << a[R] << ' ' << X[R] << ' ' << npos << '\n';
				if(curb >= a[L] && npos - X[L] <= r){ curb += a[L];--L;}
				else now = 1;
				r -= npos - X[L];
				npos = X[L];
			}
		}
//		if(out) cerr << curb << (q == 0 ? "\n" : " ");
		cout << curb << (q == 0 ? "\n" : " ");
	}
//	cout << '\n';
}
signed main( void ){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int Case = rd(),Test = rd(),CNT = 0;
	while(Test --){
//		cerr << Test << '\n';
//		++CNT;
//		if(CNT == 5596) out = true;
//		else out = false;
		sol();
	}
	return 0;
}
/*
0 1
6 6
27 3 18 9 21 30
-852932417 -223914167 117036573 272490203 520520397 901724965
12 -393319369 568428897847749
10 -289035050 660103240990028
13 -310331928 406977489628277
17 502965054 10350196234973
16 -184203928 283412888088009
23 637108587 805595782007418

*/
