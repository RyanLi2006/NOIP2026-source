#include<bits/stdc++.h>
using namespace std;
int main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
   int c,t;
   cin>>c>>t;
   while(t--)
   {
	   unsigned long long a,b;
	   cin>>a>>b;
	   bool ff=false;
	   if(c==10||c==11||c==12) ff=true;
	   if(a<b) swap(a,b);
	   if(a==b) cout<<a<<" ";
	   if(a-b==1&&ff) cout<<a*b<<" ";
    }
    cout<<endl;
return 0;
}

