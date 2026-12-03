#include<bits/stdc++.h>
using namespace std;
int T,c;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while (T--){
        long long minn=LONG_LONG_MAX;
        cin>>a>>b;
        if (a<b) swap(a,b);
        if (a%b==0){
            cout<<a<<"\n";
            continue;
        }
        else if (a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        long long diff=a-b;
        if (diff>b){
            for (int i=2;i*i<=diff;i++){
                //cout<<i<<endl;
                if (diff%i==0 && i>=b){
                    minn=i;
                    break;
                }
                else if(diff%i==0 && diff/i>=b) {
                    minn=min(minn,diff/i);
                }
            }
            if (minn==LONG_LONG_MAX) minn=diff;
            //cout<<minn<<' '<<diff<<endl;
            cout<<minn+a-b<<"\n";
            continue;
        }
        else{
            if (a%diff==0){
                cout<<a*b/diff<<"\n";
                continue;
            }
            int tmp=(diff)*(b/diff+1);
            a=a+tmp-b,b=tmp;
            //cout<<"test"<<b<<endl;
            cout<<a*b/diff<<"\n";
            continue;
        }
    }
    return 0;
}
//the ID of 325 finally belongs to me hahahahaha
//the most beautiful rhythm is
//X X XXX
//x x xxx
