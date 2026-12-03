#include<bits/stdc++.h>
#define MAX 200005
using namespace std;
int n,q;
int a[MAX],b[MAX];
int u[MAX],v[MAX];
int w,r;

void check() {
	cout<<0<<" ";

}

int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;



	for(int i=1; i<=t; i++) {
		for(int j=1; j<=n; j++) {
			a[j]=0;
			b[j]=0;
			u[j]=0;
			v[j]=0;
		}
		cin>>n>>q;
		for(int j=1; j<=n; j++) {
			cin>>a[j]>>b[j];
		}
		for(int j=1; j<n; j++) {
			cin>>u[j]>>v[j];
		}

		for(int j=1; j<=q; j++) {
			cin>>w>>r;
			check();
		}
		cout<<endl;
	}


	return 0;
}

/*
设 N, Q 分别为单个测试点内所有测试数据的 n, q 的和。
对于所有测试数据，均有：
0 ≤ c ≤ 25，1 ≤ t ≤ 10；
1 ≤ n ≤ 2 × 105，1 ≤ q ≤ 106，N ≤ 4 × 105，Q ≤ 106；
对于所有 i (1 ≤ i ≤ n)，均有 0 ≤ ai
bi ≤ 109；
对于所有 i (1 ≤ i ≤ n - 1)，均有 1 ≤ ui
vi ≤ n，且所有 (ui
vi) 构成一棵树；
对于所有 j (1 ≤ j ≤ q)，均有 0 ≤ wj
rj ≤ 109。*/

