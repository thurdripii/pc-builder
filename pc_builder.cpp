#include <iostream>
using namespace std;

string cpu, motherboard, ram, gpu, psu;

void escolherCPU() {
    cout << "Escolha o Processador:\n";
    cout << "1. Intel i5\n2. Intel i7\n3. Ryzen 5\n4. Ryzen 7\n";
    int op; cin >> op;

    if(op==1) cpu="Intel i5";
    if(op==2) cpu="Intel i7";
    if(op==3) cpu="Ryzen 5";
    if(op==4) cpu="Ryzen 7";
}

void escolherPlacaMae() {
    cout << "\nEscolha a Placa-Mae:\n";
    cout << "1. LGA 1700\n2. AM4\n";
    int op; cin >> op;

    if(op==1) motherboard="LGA 1700";
    if(op==2) motherboard="AM4";
}

void escolherRAM() {
    cout << "\nEscolha a RAM:\n";
    cout << "1. 8GB\n2. 16GB\n3. 32GB\n";
    int op; cin >> op;

    if(op==1) ram="8GB";
    if(op==2) ram="16GB";
    if(op==3) ram="32GB";
}

void escolherGPU() {
    cout << "\nEscolha a Placa de Video:\n";
    cout << "1. GTX 1650\n2. RTX 3060\n3. Sem GPU\n";
    int op; cin >> op;

    if(op==1) gpu="GTX 1650";
    if(op==2) gpu="RTX 3060";
    if(op==3) gpu="Sem GPU";
}

void escolherFonte() {
    cout << "\nEscolha a Fonte:\n";
    cout << "1. 450W\n2. 600W\n3. 750W\n";
    int op; cin >> op;

    if(op==1) psu="450W";
    if(op==2) psu="600W";
    if(op==3) psu="750W";
}

bool verificarCompatibilidade() {
    bool ok = true;

    if(cpu.find("Intel")!=string::npos && motherboard!="LGA 1700") ok=false;
    if(cpu.find("Ryzen")!=string::npos && motherboard!="AM4") ok=false;

    if(gpu=="RTX 3060" && psu=="450W") ok=false;

    return ok;
}

int main() {
    cout << "=== JOGO MONTAR PC ===\n";

    escolherCPU();
    escolherPlacaMae();
    escolherRAM();
    escolherGPU();
    escolherFonte();

    cout << "\nMontando PC...\n";

    if(verificarCompatibilidade()) {
        cout << "PC Montado com sucesso! 🖥️🔥\n";
    } else {
        cout << "Erro: Peças incompatíveis! 💥\n";
        cout << "O PC nao liga 😈\n";
    }

    return 0;
}
