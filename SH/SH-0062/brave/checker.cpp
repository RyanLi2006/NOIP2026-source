#include<bits/stdc++.h>
#define N ((int)()+10)
using namespace std;
typedef long long ll;
const int V=50;
ll f[1000010];
signed main(){
	f[1]=1,f[2]=1;
	for(int i=3;i<=V;i++)f[i]=f[i-2]+f[i-1];
	for(int i=1;i<=V;i++)cout<<f[i]<<" ";
}
