/* Copyright 2023-2026 Kinglet B.V.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef CALLING_CONV_H_INCLUDED
#define CALLING_CONV_H_INCLUDED
#include "calling_conv.h"
#endif

#ifndef C_COMPILER_H_INCLUDED
#define C_COMPILER_H_INCLUDED
#include "c_compiler.h"
#endif

size_t caco_aggregate_in_register(struct c_compiler *cc, struct type_node *tn) {
  if (!tn) {
    return 0;
  }
  tn = type_node_unqualified(tn);
  if ((tn->kind_ != tk_structure) && (tn->kind_ != tk_union)) return 0;
  uint64_t sz = type_node_size(&cc->tb_, tn);
  switch (sz) {
    case 1:
    case 2:
    case 4:
    case 8:
      return (size_t)sz;
    default:
      return 0;
  }
}
