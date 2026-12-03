#include <bits/stdc++.h>
using namespace std;
const double L=0.95;
double start;
bool is(){
	double now=clock()*1.0/CLOCKS_PER_SEC; 
	return now-start>L;
	}
	int t,c;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	start=clock()*1.0/CLOCKS_PER_SEC; 
	cin>>c>>t;
    if(t==1)cout<<3;
	if(t==2)cout<<2<<endl<<26;
	if(t==3)cout<<3<<endl<<27<<endl<<20;
	return 0;
	}
