#if !defined(ASYNCH_ADVANCE_H)
#define ASYNCH_ADVANCE_H

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


#include <stdio.h>
#include <stdbool.h>

#include <globals.h>
#include <structs.h>

void Advance(
    Link *sys, unsigned int N,
    Link **my_sys, unsigned int my_N,
    GlobalVars* globals,
    int* assignments, short int* getting, unsigned int* res_list, unsigned int res_size, const Lookup * const id_to_loc,
    Workspace* workspace,
    Forcing* forcings,
    ConnData* db_connections,
    TransData* my_data,
    int print_level,
    FILE* outputfile);

// Expose phased helpers for fine‑grained control.

void Advance_Init_Forcings(
    GlobalVars* globals,
    Forcing* forcings,
    ConnData* db_connections,
    int print_level);

double Advance_Compute_Time_Window(
    Link *sys, unsigned int N,
    Link **my_sys, unsigned int my_N,
    GlobalVars* globals,
    int* assignments,
    Forcing* forcings,
    ConnData* db_connections,
    const Lookup * const id_to_loc,
    int print_level,
    short int* done);

void Advance_Handle_Reservoir_Rewrite(
    Link **my_sys, unsigned int my_N,
    GlobalVars* globals,
    FILE* outputfile,
    int print_level);

void Advance_Update_Forcings(
    Link *sys, unsigned int N,
    int* assignments, short int* getting, unsigned int* res_list, unsigned int res_size, const Lookup * const id_to_loc,
    GlobalVars* globals,
    ConnData* db_connections,
    int print_level);

void Advance_Update_Steps(
    Link **my_sys, unsigned int my_N,
    GlobalVars* globals,
    Workspace* workspace,
    int print_level);

void Advance_Links_One_Window(
    Link *sys,
    Link **my_sys, unsigned int my_N,
    GlobalVars* globals,
    int* assignments,
    Workspace* workspace,
    Forcing* forcings,
    ConnData* db_connections,
    TransData* my_data,
    FILE* outputfile,
    short int* done,
    double maxtime,
    bool print_flag,
    int print_level);

void Advance_Finalize_Window(
    Link *sys,
    int* assignments,
    GlobalVars* globals,
    TransData* my_data,
    int print_level);

#endif //ASYNCH_ADVANCE_H
