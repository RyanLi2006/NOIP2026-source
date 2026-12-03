#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
bool is_prime(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
int findmin(int x1,int x2){
    int beishu=1;
    while(x2%x1!=0){
        if(x2*beishu%x1==0){
            break;
        }
        beishu++;
    }

    return beishu;

}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b || a==1 || b==1){
            cout<<max(a,b)<<'\n';
            continue;
        }
        int tuan=abs(a-b);
        if(tuan==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(is_prime(tuan)){
            if(tuan>a){
                b+=(tuan-a);
                a=tuan;
                cout<<b*findmin(a,b)<<'\n';
                continue;
            }
        }

        if(a>b){
            swap(a,b);
        }

        int ch=b-a;
        if(a<ch){
            while(ch%a!=0){
                a++;
                b++;
            }
        }
        else{//a>ch
           while(a%ch!=0){
                a++;
                b++;
           }
        }

        cout<<b*findmin(a,b)<<'\n';




    }
    return 0;
}
