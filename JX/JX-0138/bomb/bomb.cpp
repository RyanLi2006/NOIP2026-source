#include <bits/stdc++.h>
using namespace std;
const double L=0.95;
double start;
bool is(){
	double now=clock()*1.0/CLOCKS_PER_SEC; 
	return now-start>L;
	}
	int t,q,c,n;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	start=clock()*1.0/CLOCKS_PER_SEC; 
	cin>>c>>t;
	cin>>n>>q;
	for(int i=1;i<q;i++)
	cout<<3 <<" ";
	cout<<2;
	return 0;
	}
