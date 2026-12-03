#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gc getchar
#define pc putchar
void read(int &x){
	int ans=0;
	int w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		ans=ans*10+ch-'0';
		ch=gc();
	}
	x=ans*w;
}
void write(int x){
	if(x<0){
		pc('-');
		x=-x;
	}
	if(x>9) write(x/10);
	pc(x%10+'0');
}
int c,t;
int a,b;
vector<int> ve;
void solve(){
	read(a);
	read(b);
	ve.clear();
	if(a<b) swap(a,b);
	int c=a-b;
	int now=(a*b)/__gcd(a,b);
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			ve.push_back(i);
			if(i*i!=c) ve.push_back(c/i);
		}
	}
	sort(ve.begin(),ve.end());
	for(int i:ve){
		int x=i-(b%i);
		now=min(now,(a+x)*(b+x)/i);
	}
	write(now);
	pc('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c);
	read(t);
	while(t--) solve();
	return 0;
}
/*
文明与道德被埋在黎明前，踽行于无止境的风雪中，伊塔库亚早忘了自己为谁守夜
*/
/*
rp++!
开T1
也就是说，让两个数同时加上一个相同的x
找到两个新的数的最小公倍数
让这个最小公倍数最小
a*b=gcd(a,b)*lcm(a,b)
lcm(a,b)=a*b/gcd(a,b)
相当于最小化后面
*/
/*
0 1
900000001 999999991

10999998900
*/