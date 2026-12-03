#include<bits/stdc++.h>
using namespace std;
const int f[11]={0,1,
3,
14,
86,
645,
5663,
56678,
634950,
7856734,
106292794};
int g[11];
int main() {
	for(int i=1; i<=10; i++) {
		g[i]=f[i];
		for(int j=1; j<i; j++) g[i]-=g[j]*f[i-j];
		cout<<g[i]<<'\n';
	}
	for(int x=0; x<=100; x++) {
		for(int y=0; y<=100; y++) {
			for(int z=0; z<=100; z++) {
				int ok=1;
				for(int i=3; i<=10; i++) {
					if(g[i]==x*g[i-1]+y*g[i-2]+z) {
						
					} else {
						ok=0;
					}
				}
				if(ok) {
					printf("%d %d %d\n",x,y,z);
				}
			}
		}
	}
	return 0;
}