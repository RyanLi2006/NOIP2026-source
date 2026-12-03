#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t;
int lcm(int a,int b){
    int tmp=(int)a/__gcd(a,b)*b;
    return tmp;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;cin>>a>>b;
        if (a>b)swap(a,b);
        if (a==b){
            cout<<a<<endl;continue;
        }
        if (b-a==1){
            cout<<a*b<<endl;continue;
        }
        if (b%a==0){
            cout<<b<<endl;continue;
        }
        int m=b-a; 
        if (16<=c<=18){
            for (int k=1;;k++){
                if (k*m<a)continue;
                int tmp=k*m-a;
                int tmp_a=k*m,tmp_b=b+tmp;
                if (tmp_b%m!=0)continue;
                int ans=(__int128)tmp_b/__gcd(tmp_a,tmp_b)*tmp_a;
                cout<<ans<<endl;
                break;
            }
            continue;
        }else if(19<=c<=20){
            set<int>st;
            for (int i=2;m>1;i++){
                while(m%i==0){
                    st.insert(i);m/=i;
                }
            }
            int minn=lcm(a,b);
            for (int it:st){
                for (int k=1;k<=minn;k++){
                    if (k*it<a)continue;
                    int tmp=k*it-a;
                    int tmp_a=k*it,tmp_b=b+tmp;
                    if (tmp_b%it!=0)continue;
                    minn=min(minn,lcm(tmp_a,tmp_b));
                    break;
                }
            }
            cout<<minn<<endl;
            continue;
        }
        int ans=LLONG_MAX;
        for (int x=0;x<=m;x++){
            int tmp_a=a+x,tmp_b=b+x;
            ans=min(ans,lcm(tmp_a,tmp_b));
        }
        cout<<ans<<endl;
    }
    return 0;
}