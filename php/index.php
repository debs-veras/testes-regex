<link rel="stylesheet" href="style.css">  

<?php

  // $dados = file_get_contents('html.html');

  // $regex = '/<h2>(.*)<\/h2>/';
  
  // $regex = '/^\([0-9]{2}\)[0-9]{4}-?[0-9]{4}$/';
  // $dados = '(88)99999999';
  
  // $regex = '/^([0-9]{3})[0-9]{3}\.[0-9]{3}-[0-9]{2}$/';
  $regex = '/^(\d{3})(\d{3})(\d{3})(\d{2})$/';
  $replace = '${1}.${2}.${3}-${4}';
  $dados = '03126360350';
  $dados = preg_replace($regex, $replace ,$dados);
  
  echo "<h1>Expressões Regulares</h1>";
  echo "<xmp>Regex: ".$regex."</xmp>";
  
  echo $dados;
  
  // if(preg_match($regex, $dados))
  //   echo"É válido.";
  // else 
  //   echo"É inválido.";

  // if(preg_match_all($regex, $dados, $matches))
  //   foreach ($matches[1] as $topic) 
  //     echo"<xmp>".$topic."</xmp>";
  // else 
  //   echo "<xmp>Não foi possível encontrar.</xmp>";
?>

<!-- 
  preg_filter — Executa uma pesquisa de expressão regular e substitui
  preg_replace — Realiza uma pesquisa por uma expressão regular e a substitui.
  preg_split — Divide a string por uma expressão regular
  preg_match_all — Executa uma correspondência de expressão regular global
  preg_match — Executa uma correspondência de expressão regular
-->