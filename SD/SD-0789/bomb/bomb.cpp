/*
测试点编号 n ≤ N ≤ Q ≤ 特殊性质 * val
1, 2 12 24 10 无
3 ～ 5 500 1 000 500
6
2 000 4 000
2 000
C / 4
7, 8
无
9, 10 106
11, 12
105 2 × 105 10
C / 12
13, 14 无 / 56
15, 16
2 × 105 4 × 105 106
A / 8
17, 18 B / 8
19 ～ 21 C / 24
22 5 × 104 105 105
无 23 105 2 × 105 2 × 105
24, 25 2 × 105 4 × 105 106
特殊性质 A：对于所有 i (1 ≤ i ≤ n ? 1)，均有 ui = i 且 vi = i + 1。
特殊性质 B：对于所有 i (1 ≤ i ≤ n)，均有 ai = bi。
特殊性质 C：对于所有 j (1 ≤ j ≤ q)，均有 rj = 0。
第 18 页 共 18 页
8
20
32
40
88
92
100
*/
#include<bits/stdc++.h>
using namespace std;
const int moi=1000000007;
vector<int>bs[1010005];
int a[1000005],b[1000005];
long long solsol(int x,int y){
	return 0;
}
int main(){
	int cid,t;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&cid,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
			bs[i].resize(0);
		}
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			bs[u].emplace_back(v);
			bs[v].emplace_back(u);
		}
		while(q--){
			int rr,ss;
			scanf("%d%d",&rr,&ss);
			printf("%d ",solsol(rr,ss));
		}
	} 
	return 0;	
}
