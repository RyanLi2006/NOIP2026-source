#include<bits/stdc++.h>
using namespace std;
const int N=;
int in(){
	int k=0,fl=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') fl=-1;
		c=getchar();
	}
	while(isdigit(c)){
		k*=10,k+=c-'0';
		c=getchar();
	}
	return k*fl;
}
signed main(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(nullptr);
	
	return 0;
}

