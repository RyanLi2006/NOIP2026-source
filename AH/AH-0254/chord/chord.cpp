#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    long long a,b;
    while(t--){
        cin>>a>>b;
        if(max(a-b,b-a)==1) cout<<a*b<<endl;
        else if(a==b) cout<<a<<endl;
        else {
            long long sum=0;
            sum=a*b;
            for(long long x=0;x>=0;){
                a++;
                b++;
                if(max(a,b)%min(a,b)==0) {
					sum=min(sum,max(a,b));
					x=-1;
				}
            }
            cout<<sum<<endl;
        }
    }
    return 0;
}

