#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long a,b,c,d,e;
    int c1,t;
    cin>>c1>>t;
while(t--){
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a%b==0){
        cout<<a<<'\n';
        continue;
    }
    c=a-b;
    if(c==1){
        cout<<a*b<<'\n';
        continue;
    }
    if(b>c){
        if(b%c==0){
            cout<<b*a/c<<'\n';
            continue;
        }
        e=b/c+1;
        d=e*c-b+a;
        if(d*e<=0)cout<<a*b;
        else cout<<min(a*b,d*e);
    }
    else{
        d=a;e=b;
        while(c%e!=0&&e<=c){
            d++;e++;
        }
        if(e>c)cout<<a*b;
        else cout<<min(a*b,d);
    }
    cout<<'\n';
}
    fclose(stdin);
    fclose(stdout);
    return 0;
}
