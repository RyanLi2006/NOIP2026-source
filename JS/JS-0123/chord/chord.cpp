#include<bits/stdc++.h>
using namespace std;

#define int long long


int a,b;
int c,t;


int f(int x,int y){
    if(x<y){
        swap(x,y);
    }

    x=x%y;

    if(x==0){
        return y;
    }
    return f(x,y);
}

int solve(){
    int bs=a-b;
    int tgt=bs*(b/bs)+bs;

    int ans=1e18;

    for(int i=b;i<=tgt;i++){
        int fab=f(a,b);
        ans=min(ans,a*b/fab);
        if(f(a,b)==a-b){
            break;
        }
        a++;
        b++;
    }
    return ans;
}


int solve_prime(){
    if(a%b==0){
        return a;
    }
    int x=a-b*2;
    if(a>=b*2){
        return (a+x)*(b+x)/(a-b);
    }

    x=(b/(a-b)+1)*(a-b)-b;
    return (a+x)*(b+x)/(a-b);
}


int solve_big(){
    int ori=a-b;
    
    set<int>pm;

    for(int i=2;i<=ori;i++){
        pm.insert(i);
    }

    for(int i=2;i<=sqrt(ori)+1;i++){
        if(pm.find(i)==pm.end())continue;
        for(int j=1;j<=ori/i;j++){
            pm.erase(i*j);
        }
    }




}



signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);


    cin>>c>>t;
    for(int q=1;q<=t;q++){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(10<=c&&c<=12||a-b==1){
            cout<<a*b<<endl;
            continue;
        }

        if(16<=c&&c<=18){
           cout<<solve_prime()<<endl;
           continue;
        }
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }



        cout<<solve()<<endl;
    

    }

    return 0;
}