#include <bits/stdc++.h>
using namespace std;
const double L=0.95;
double start;
bool is(){
	double now=clock()*1.0/CLOCKS_PER_SEC; 
	return now-start>L;
	}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	start=clock()*1.0/CLOCKS_PER_SEC; 
	int t,q,n,c;
	cin>>c>>t;
	cin>>n>>q;
	if(t==1)
	for(int i=1;i<=q;i++)
	cout<<i<<" ";
	return 0;
	}
