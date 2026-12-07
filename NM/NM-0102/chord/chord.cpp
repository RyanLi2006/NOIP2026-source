#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long  c,t,a,b,w,q;
	    cin>>c>>t;
    for(int i=0;i<t;i++){
        cin>>a>>b;
       int f;
	    w=a+f;
		q=b+f;
		if(q%w==0)cout<<q<<endl;
		   else if(w%q==0)cout<<w<<endl;
		   else cout<<w*q;
		   

	}
	return 0;
}

