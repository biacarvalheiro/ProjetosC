cmake_minimum_required(VERSION 3.30)
project(CLion C)

set(CMAKE_C_STANDARD 11)

add_executable(CLion Aula1exemplohelloworld.c)
add_executable(CLion Aula2exemploareapi.c)
add_executable(CLion Aula2exemplochar.c)
add_executable(CLion Aula1ex1.c)
add_executable(CLion Aula1ex2.c)
add_executable(CLion Aula1ex3.c
        Aula2ex1.c
        Aula2ex2.c
        Aula2ex3.c
        Aula2ex4.c
        Aula3exemplo1ifparouimpar.c
        Aula3exemplo2switchsemana.c
        Aula3exemplo3switchcardapio.c
        Aula3ex1.c
        Aula3ex2.c
        Aula3ex3.c
        Aula3ex4.c
        Aula3ex5.c
        Aula4exemplo1for1a5.c
        Aula4exemplo2loopinfinito.c
        Aula4exemplo3loopvaziodelay.c
        Aula4exemplo4while.c
        Aula4exemplo5dowhile.c
        Aula4ex1PA.c
        Aula4ex2somainteiros.c
        Aula4ex3quantospares.c
        Aula4ex4conversaotemperatura.c
        Aula4ex5analiseinteiros.c
        Aula5exemplo1vetor.c
        Aula5exemplo2matriz.c
        Aula5_Anotações.c
        Aula5exemplo3strings_manipulacao.c
        Aula5exemplo4strings_comparacao.c
        Aula4exemplo6dowhilefrutas.c
        Aula5exemplo5strings_conversaoformatacao.c
        Aula5_VetoresEx1somaelementos.c
        Aula5_VetoresEx2encontrarvalornovetor.c
        Aula5_VetoresEx3invertervetor.c
        Aula5_VetoresEx4contarpareimpar.c
        Aula5_VetoresEx5vetornegativo.c)
