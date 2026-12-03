#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,t,n,q;
int a[500005],x[500005];
int b[500005],y[500005],r[500005];

int Find(int y,int l,int r){
	while(l<r){
		int mid=(l+r)>>1;
		if(x[mid]>=y) r=mid;
		else l=mid+1;
	}
	return r;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	
	return 0;
}
	

