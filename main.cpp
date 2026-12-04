#include <iostream>
using namespace std;

class Sensore {
private:int id;
public:
    // Costruttore
    Sensore(int identificativo) {
        id = identificativo;
        cout << "Sensore " << id << " creato." << endl;
    }
    void leggi() {
        cout<<"Lettura sensore"<< id <<endl;
    }
    ~Sensore() {
        cout<<"Sensore"<< id << "distrutto correttamente"<<endl;
    }
};

int main() {
    Sensore s1(1);
    Sensore* ptr;
    ptr = &s1;
    ptr->leggi();

    Sensore* s2=new Sensore(2);
    s2->leggi();
    delete s2;

    // Evita di lasciare un puntatore pendente
    s2 = nullptr;
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}