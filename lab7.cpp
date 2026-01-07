#include <bits/stdc++.h>
using namespace std;

double compute_by_variant(int variant, double x, double a) {
    switch(variant) {
        case 1: return x + a;
        case 2: return x*x + a;
        case 3:
            return sin(x) + log(fabs(a)+1.0);
        case 4: return exp(-x*a);
        default: return 0.0;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout<<"Лабораторна 7 — варіант 3 (switch demo + matrix ops)\n\n";

    double a = 0.58;
    for(double x=0.5;x<=2.5;x+=0.5){
        cout<<"x="<<x<<"  y="<<compute_by_variant(3,x,a)<<"\n";
    }
    cout<<"\n";

    
    vector<vector<int>> M = {
        {1,2,3,4},
        {-1,5,6,1},
        {0,0,0,0},
        {9,-2,1,0}
    };
    cout<<"Матриця M:\n";
    for(auto &r:M){ for(auto v:r) cout<<setw(4)<<v; cout<<"\n"; }
    int bestRow=0; int bestSum = accumulate(M[0].begin(), M[0].end(), 0);
    for(int i=1;i<(int)M.size();++i){
        int s = accumulate(M[i].begin(), M[i].end(), 0);
        if (s>bestSum){ bestSum=s; bestRow=i; }
    }
    cout<<"Рядок з макс сумою: "<<bestRow<<" (сума="<<bestSum<<")\n";

    cout<<"\nГотово (Лабораторна 7, варіант 3).\n";
    return 0;
}

