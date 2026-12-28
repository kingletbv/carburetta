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

#ifndef CALLING_CONV_H
#define CALLING_CONV_H

#ifndef STDDEF_H_INCLUDED
#define STDDEF_H_INCLUDED
#include <stddef.h>
#endif

struct c_compiler;
struct type_node;

/* Returns 1, 2, 4 or 8 if the aggregate type fits in a 64 bit single general-
 * purpose register.
 * Returns 0 if the type isn't a struct/union, or if it does not fit in a 
 * general purpose register. */
size_t caco_aggregate_in_register(struct c_compiler *cc, struct type_node *tn);

#endif /* CALLING_CONV_H */
