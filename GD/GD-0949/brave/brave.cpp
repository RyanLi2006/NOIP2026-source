#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	int z,z1;
	scanf("%d%d",&z,&z1);
	for(int d=0;d<z1;d++){
		long long n,q;
		scanf("%lld%lld",&n,&q);
		vector<vector<long long> > v(n,vector<long long> (2,0));//[i][0]为攻击；[i][1]为位置 
		vector<vector<long long> > e(q,vector<long long> (3,0));//0攻击1位置2时间 
		for(int i=0;i<n;i++){
			scanf("%lld",&v[i][0]);
		}
		for(int i=0;i<n;i++){
			scanf("%lld",&v[i][1]);
		}
		for(int i=0;i<q;i++){
			scanf("%lld%lld%lld",&e[i][0],&e[i][1],&e[i][2]);
		}
		for(int f=0;f<q;f++){
			long long fa=1,l,x,y=e[f][1],r;
			for(long long i=0;i<n;i++){
				if(e[f][1]<v[i][1]&&i==0) r=i;
				else if(e[f][1]>v[i-1][1]) r=i;
			}
			l=r;
			long long t=0;
			while(t<=e[f][2]){
				if(l<0||r>=n)break;
				if(fa==1)x=r;
				else x=l;
				if(y==v[x][1]){
					if(e[f][0]>=v[x][0]) {
						e[f][0]+=v[x][0];
						if(fa==1)r++;
						else l--;
					}
					else {
						if(fa==1)fa=-1;
						else fa=1; 
						if(fa!=1)l--;
					}
				}
				y+=fa;
				t++;
			}
			printf("%lld ",e[f][0]);
		}cout<<endl;
	}
	return 0;
}
