#include<bits/stdc++.h>
using namespace std;

const int N=5e5+5, M=1e9;
int n, q;

struct QWQ{
	int _, w;
	void clear(){
		_=0, w=0;
	}
}m[N];

bool cmp(QWQ a, QWQ b){
	return a._<b._;
}

//这一只和上一只统计，如果都比战力大，说明卡中间了
void init()
{
	int a, f[N];
	long long b, y, r;
	cin>>n>>q;
	for(int i=1;i<=n;i++) m[i].clear();
	for(int i=1;i<=n;i++) cin>>f[i];
	for(int i=1;i<=n;i++){
		cin>>a;
		m[i]._ = a;
		m[i].w = f[i];
	}
	sort(m+1, m+1+n, cmp);
	while(q--){
		cin>>b>>y>>r;
		
		int  xy=-1, o=2, ma=0, mb=0;
		for(int i=1;i<=r;i++){
			cout<<"QWQ"<<i<<'\n';
			if(o==0){
				xy++;
				i += m[xy+1]._-m[xy]._-1;
				if(m[xy].w>b){
					o=1;
					mb=ma;
					ma=m[xy].w;
					if(ma>b && mb>b) break;
				}else{
					b += m[xy].w;
					m[xy].w=0;
				}
			}else if(o==1){
				i += m[xy]._-m[--xy]._-1;
				if(m[xy].w>b){
					o=0;
					mb=ma;
					ma=m[xy].w;
					if(ma>b && mb>b) break;
				}else{
					b += m[xy].w;
					m[xy].w=0;
				}
			}else{
				//到有怪的地方
				for(int j=1;j<=n;j++){
					if(m[j]._>=y){
						i += m[j]._-y-1;
						o=1;
						xy=j-1;
						break;
					}
				}
				if(xy==-1) break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

int main()
{
//	freopen("brave.in", "r", stdin);
//	freopen("brave.out", "w", stdout);
	int c, T; cin>>c>>T;
	while(T--) init();
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
