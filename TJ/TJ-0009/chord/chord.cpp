#include<bits/stdc++.h>
using namespace std;
namespace T1{
	int C,T,a,b;
//	void solve(istream &cin,ostream &cout){
	void solve(){
		cin >> C >> T;
		while(T--){
			cin >> a >> b;
			if(a<b) swap(a,b);
			long long ans=LLONG_MAX;
			if(a==b) ans=a;
			for(int p=1;p*p<=a-b;p++){
				if((a-b)%p) continue;
				{
					int t=p;
					long long q=1ll*(b+t-1)/t,x=q*t-b;
					ans=min(ans,1ll*(a+x)*q);
				}
				{
					int t=(a-b)/p;
					long long q=1ll*(b+t-1)/t,x=q*t-b;
					ans=min(ans,1ll*(a+x)*q);
				}
			}
			cout << ans << '\n';
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	T1::solve();
//	ifstream in("chord.in");
//	ofstream out("chord.out");
//	T1::solve(in,out);
//	out.close();
//	system("fc chord.out chord.ans");
//	{
//		ifstream in("chord1.in");
//		ofstream out("chord1.out");
//		T1::solve(in,out);
//		out.close();
//		system("fc chord1.out chord1.ans");
//	}
//	{
//		ifstream in("chord2.in");
//		ofstream out("chord2.out");
//		T1::solve(in,out);
//		out.close();
//		system("fc chord2.out chord2.ans");
//	}
//	{
//		ifstream in("chord3.in");
//		ofstream out("chord3.out");
//		T1::solve(in,out);
//		out.close();
//		system("fc chord3.out chord3.ans");
//	}
//	{
//		ifstream in("chord4.in");
//		ofstream out("chord4.out");
//		T1::solve(in,out);
//		out.close();
//		system("fc chord4.out chord4.ans");
//	}
//	{
//		ifstream in("chord5.in");
//		ofstream out("chord5.out");
//		T1::solve(in,out);
//		out.close();
//		system("fc chord5.out chord5.ans");
//	}
//	{
//		ifstream in("chord6.in");
//		ofstream out("chord6.out");
//		T1::solve(in,out);
//		out.close();
//		system("fc chord6.out chord6.ans");
//	}
	
	
	return 0;
}
