#include<bits/stdc++.h>
using namespace std;
#define int long long
void sync(){
    ios::sync_with_stdio(0);
    cin.tie(NULL),cout.tie(NULL);
}
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
vector<int> v[110];
void pre(int x,int k){
    for(int i=sqrt(x);i>=1;i--){
        if(x%i==0) v[k].push_back(i);
    }
    int l=v[k].size();
    for(int i=0;i<l;i++) if(v[k][i]!=x/v[k][i]) v[k].push_back(x/v[k][i]);
   // for(auto i:v[k]) cout<<i<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    sync();
    int C,t;
    cin>>C>>t;
    while(t--){
        int a=0,b=0;
        cin>>a>>b;
        int mins=a*b/gcd(a,b);
        if(a<b) swap(a,b);
		int c=a-b;
        if(b<=c)
        {
            pre(c,t);
            int x=lower_bound(v[t].begin(),v[t].end(),b)-v[t].begin();
            int ans=v[t][x];
            //cout<<ans<<" ";
            mins=min(mins,(a+ans-b)*ans/gcd(c,ans));
        }
        else {
        	if(c!=0)
        	{
        		int k=(b/c+1)*c;
            	mins=min(mins,(a+(k-b)%c)*(b+(k-b)%c)/gcd(b+(k-b)%c,c));
			}
            else mins=a;
        }
        if(c!=0)
        {
        	int k=(a/c+1)*c;
        	mins=min(mins,(a+(k-a)%c)*(b+(k-a)%c)/gcd(a+(k-a)%c,c));
		}
		else mins=a;
        cout<<mins<<"\n";
    }
    return 0;
}
