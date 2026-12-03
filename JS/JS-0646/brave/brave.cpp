#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e5+5;

int n,q;
int a[N],x[N];
map<int,int> ms;

void _mainA(){
	scanf("%d%d",&n,&q);
	ms.clear();
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)
		scanf("%d",&x[i]),ms[x[i]]=a[i];
	while(q--){
		ll b;
		int y,r;
		scanf("%lld%d%d",&b,&y,&r);
		int turn=+1;
		for(int t=1;t<=r;t++){
			y+=turn;
			if(ms.count(y)){
				if(b<ms[y])
					turn*=-1;
				else
					b+=ms[y];
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
		_mainA();
	return 0;
}