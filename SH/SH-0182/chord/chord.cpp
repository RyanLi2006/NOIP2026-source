#include <iostream>
using namespace std;

#define int long long
int C,T;
int a,b;
int gcd(int x,int y){
	int z=x%y;
	if(z==0) return y;
	return gcd(y,z);
}

void solve(){
	cin >> a >> b;
	if(a<b) swap(a,b);
	int tck=a*b/gcd(a,b);
	if(a-b==0) cout << a << endl;
	else{
		int cala,calb,ct;
		if(b%(a-b)==0) ct=b/(a-b)-1;
		else ct=b/(a-b);
		cala=a-ct*(a-b);
		calb=b-ct*(a-b);
		//cout << cala << ' ' << calb << endl;
		int st=a-b;
		for(int i=1;i*i<=st;i++){
			if(st%i) continue;
			int j=st/i;
			if(j>=calb){
				int na,nb;
				nb=j+ct*(a-b);
				na=(cala+j-calb)+ct*(a-b);
				tck=min(tck,na/gcd(na,nb)*nb);
				//printf("now%d,get%d\n",j,na/gcd(na,nb)*nb);
			}
			if(i>=calb){
				int na,nb;
				nb=i+ct*(a-b);
				na=(cala+j-calb)+ct*(a-b);
				tck=min(tck,na/gcd(na,nb)*nb);
				//printf("now%d,get%d\n",i,na/gcd(na,nb)*nb);
			}
		}
		cout << tck << endl;
	}
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> C >> T;
	while(T--) solve();
	
	fclose(stdin);
	fclose(stdout);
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
