#include<bits/stdc++.h>
using namespace std;
namespace T2{
	const int MAXN=6e5+10;
	int C,T,n,q,a[MAXN],x[MAXN];
	long long work(long long b,long long y,long long r){
		int j=lower_bound(x+1,x+n+1,y)-x,i=j-1; // 指针 
		int lj=j,li=i;
		int D=1,t=0;
		r-=x[j]-y;
		while(r>=0){
			if(D==1){
				while(j<=n && r>=0 && a[j]<=b){
					b+=a[j],r-=x[j+1]-x[j];
					j++;
				}
			}
			else{
				while(i>=1 && r>=0 && a[i]<=b){
					b+=a[i],r-=x[i]-x[i-1];
					i--;
				}
			}
			if(j==lj && i==li) t++;
			else t=0;
			if(i<1 || j>n || t==2) return b; // 通关或卡关 
			D=-D;
			r-=x[j]-x[i];
			lj=j,li=i;
		}
		return b;
	}
//	void solve(istream &cin,ostream &cout){
	void solve(){
		cin >> C >> T;
		while(T--){
			cin >> n >> q;
			for(int i=1;i<=n;i++) cin >> a[i];
			for(int i=1;i<=n;i++) cin >> x[i];
			for(int t=1;t<=q;t++){
				long long b,y,r;
				cin >> b >> y >> r;
				cout << work(b,y,r) << (t==q?'\n':' ');
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	T2::solve();
//	ifstream in("brave.in");
//	ofstream out("brave.out");
//	T2::solve(in,out);
//	out.close();
//	system("fc brave.out brave.ans");
//	{
//		ifstream in("brave1.in");
//		ofstream out("brave1.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave1.out brave1.ans");
//	}
//	{
//		ifstream in("brave2.in");
//		ofstream out("brave2.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave2.out brave2.ans");
//	}
//	{
//		ifstream in("brave3.in");
//		ofstream out("brave3.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave3.out brave3.ans");
//	}
//	{
//		ifstream in("brave4.in");
//		ofstream out("brave4.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave4.out brave4.ans");
//	}
//	{
//		ifstream in("brave5.in");
//		ofstream out("brave5.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave5.out brave5.ans");
//	}
//	
//	{
//		ifstream in("brave6.in");
//		ofstream out("brave6.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave6.out brave6.ans");
//	}
//	{
//		ifstream in("brave7.in");
//		ofstream out("brave7.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave7.out brave7.ans");
//	}
//	{
//		ifstream in("brave8.in");
//		ofstream out("brave8.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave8.out brave8.ans");
//	}
//	{
//		ifstream in("brave9.in");
//		ofstream out("brave9.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave9.out brave9.ans");
//	}
//	{
//		ifstream in("brave10.in");
//		ofstream out("brave10.out");
//		T2::solve(in,out);
//		out.close();
//		system("fc brave10.out brave10.ans");
//	}
	
	
	return 0;
}
