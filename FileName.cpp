#include <iostream>

#define Type(x) decltype(x)::AType

struct type {
	type& Tx{*this};
	template<class T> type(const T& In) { Tx.a = In; }
	auto& a;// i need type modding completer.
	typedef decltype(a) AType;
};

int main() {
	type Integer = int();
	Type(Integer) X = 0;

}